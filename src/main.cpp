#include <iostream>
#include <random>

#include "DATA.h"
#include "arg_handle.h"
#include "structs.h"

int
 main(int argc, char *argv[])
{
  if (argc > 3 || argc == 1) {
    std::cout << "usage: " << PROG_NAME << " a 3";
    return -1;
  }
  PROG_CONTEXT ctx{};

  argument_handle(argc, argv, &ctx);

  if (ctx.allowed_char.empty()) {
    std::cerr << PROG_NAME << ": no character set selected\n";
    std::exit(-1);
  }

  std::random_device rd;
  std::mt19937 gen(rd());

  for (int i=0; i<ctx.length; i++) {
    std::uniform_int_distribution<int> dist(0, ctx.allowed_char.size() - 1);
    char c = ctx.allowed_char[dist(gen)];

    ctx.password += c;
  }
  
  std::cout << ctx.password;

  return 0;
}
