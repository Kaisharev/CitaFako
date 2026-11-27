#include <string>
#pragma once
class Metadata {
public:
  std::string show_name;
  int episode;
  int season;
  double length;

  Metadata() : show_name(""), episode(0), season(0), length(0.0) {}
};