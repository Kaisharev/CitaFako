#include <cstdlib>
#include <filesystem>
#include <iostream>
#include <string>
namespace fs = std::filesystem;

#pragma once
class Video {
private:
  std::string file_name;
  std::string file_path;
  std::string export_path;
  int is_single_file;

  void convert_to_vaw() {
    fs::path input_name(file_name);
    if (input_name.extension() != ".mp4") {
      input_name += ".mp4";
    }
    fs::path p = fs::path(file_path) / input_name;

    fs::path output = fs::path(export_path) / (p.stem().string() + ".wav");
    std::string output_path = output.string();
    std::string command = "ffmpeg -i \"" + p.string() +
                          "\" -vn -acodec pcm_s16le -ar 44100 -ac 2 \"" +
                          output_path + "\"";
    int result = std::system(command.c_str());
    if (result != 0) {
      std::cerr << "Error: Failed to convert video to WAV format." << std::endl;
    }
  }

public:
  Video()
      : file_name(""), file_path("../data/input"),
        export_path("../data/output/audio"), is_single_file(-1) {}

  void set_file_name(const std::string &name) { file_name = name; }
  void set_file_path(const std::string &path) { file_path = path; }
  void set_export_path(const std::string &path) { export_path = path; }
  void set_is_single_file(int single_file) { is_single_file = single_file; }

  std::string get_file_name() const { return file_name; }
  std::string get_file_path() const { return file_path; }
  std::string get_export_path() const { return export_path; }
  int get_is_single_file() const { return is_single_file; }

  void convert() {
    if (is_single_file == 1) {
      convert_to_vaw();
    } else if (is_single_file == 0) {
      for (const auto &entry : fs::directory_iterator(file_path)) {
        if (entry.is_regular_file() && entry.path().extension() == ".mp4") {
          file_name = entry.path().stem().string();
          convert_to_vaw();
        }
      }
    } else {
      std::cerr << "Error: Please specify whether to convert a single file or "
                   "multiple files using --name or --bulk."
                << std::endl;
    }
  }
};