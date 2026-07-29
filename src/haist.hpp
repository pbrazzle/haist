#pragma once

#include <string>

class Shell {
public:
	Shell(bool l);

	int runCommand(const std::string& cmd);

private:
	bool logCommands;

	void log(const std::string& cmd);
};
