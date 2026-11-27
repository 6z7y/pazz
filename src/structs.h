#pragma once

#include <iostream>

#define LOWERCASE "abcdefghijklmnopqrstuvwxyz"
#define UPPERCASE "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
#define NUMBERS "01234567890"
#define SYMBOLS "!@#$%^&*()_+-=[]{},.<>;:'\"\\/?"

struct PROG_CONTEXT{
  std::string allowed_char;
  int length;
  std::string password;
};
