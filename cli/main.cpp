#include "Metadata.hpp"
#include "Video.hpp"
#include <iostream>

int main(int argc, char *argv[]) {
  Video video;
  for (int i = 1; i < argc; ++i) {
    std::string arg = argv[i];
    if (arg == "--name" && i + 1 < argc) {
      video.set_file_name(argv[++i]);
      video.set_is_single_file(1);
    } else if (arg == "--path" && i + 1 < argc) {
      video.set_file_path(argv[++i]);
    } else if (arg == "--export" && i + 1 < argc) {
      video.set_export_path(argv[++i]);
    } else if (arg == "--bulk" && video.get_is_single_file() == -1) {
      video.set_is_single_file(0);
    } else if (arg == "--bulk" && video.get_is_single_file() == 1) {
      std::cerr << "Error: Ne možete u isto vrijeme konvertovati više video "
                   "datoteka. Ne možete koristiti --bulk s --name. Molimo Vas "
                   "da izaberete jedno."
                << std::endl;
    } else {
      std::cerr << "Unknown argument: " << arg << std::endl;
    }
  }
  video.convert();

  return 0;
}