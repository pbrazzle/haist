#include <filesystem>
#include <ranges>
#include <algorithm>
#include <iostream>

#include "haist.hpp"

namespace fs = std::filesystem;

int main() { 
	Shell shell{true};
	auto sourcesString = fs::directory_iterator("src") 
		| std::views::filter([](const auto& entry) { return entry.path().extension() == ".cpp"; })
		| std::views::transform([](const auto& path) { return path.path().string(); }) 
		| std::views::join_with(' ') 
		| std::ranges::to<std::string>();
	shell.runCommand("clang++ -std=c++23 " + sourcesString);
}
