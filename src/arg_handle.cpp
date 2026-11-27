#include <iostream>

#include "DATA.h"
#include "arg_handle.h"
#include "structs.h"

void help()
{
    std::cout <<
        PROG_NAME << " - Password Generator\n"
        "\n"
        "Usage:\n"
        "  " << PROG_NAME << " [OPTIONS] [LENGTH]\n"
        "\n"
        "Character options:\n"
        "  a          Lowercase letters\n"
        "  A          Uppercase letters\n"
        "  1          Numbers\n"
        "  !          Symbols\n"
        "\n"
        "General options:\n"
        "  -h, --help       Show this help\n"
        "  -v, --version    Show version\n"
        "\n"
        "Examples:\n"
        "  " << PROG_NAME << " aA1! 16\n"
        "  " << PROG_NAME << " aA 24\n";
}

void
 argument_handle(int argc, char **argv, PROG_CONTEXT *ctx)
{
  int exit = 0;

  std::string *allowed_char = &ctx->allowed_char;

  for (int i=1; i<argc; i++)
  {
    std::string str = argv[i];

    if ( str == "--help" || str == "help" || str == "-h" || str == "h") {
      help();
      std::exit(0);
    }

    if ( str == "--version" || str == "version" || str == "-v" || str == "v") {
      std::cout << PROG_NAME << ": " << PROG_VER << '\n';
      std::exit(0);
    }


    if ( str.find('a') != std::string::npos) {
      *allowed_char += LOWERCASE;
    }

    if (str.find('A') != std::string::npos) {
      *allowed_char += UPPERCASE;
    }

    if (str.find('1') != std::string::npos) {
      *allowed_char += NUMBERS;
    }

    if (str.find('!') != std::string::npos) {
      *allowed_char += SYMBOLS;
    }

    // lenght
    if (str.find_first_not_of("0123456789") == std::string::npos) {
        ctx->length = std::stoi(str);
        continue;
    }
  }
}
