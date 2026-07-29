#include "haist.hpp"

#include <cstdlib>
#include <string>
#include <iostream>

Shell::Shell(bool l) : logCommands(l) { }

int Shell::runCommand(const std::string& cmd) {
	if (logCommands) log(cmd);
	return std::system(cmd.c_str());
}

void Shell::log(const std::string& cmd) {
	std::cout << "\033[32m$\033[0m " << cmd << '\n';
}

// #define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
// #include "doctest.h"

// TEST_CASE("Hey") {
//	CHECK(false);
// }
