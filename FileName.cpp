#include <iostream>
#include <string>
#include <vector>
#include <memory>
#include <conio.h>

#define VariablePtr std::shared_ptr<Variable>
#define FunctionPtr std::shared_ptr<Function>
#define ClassPtr std::shared_ptr<Class>

struct Variable {
	std::string name;
	std::string type;
	std::string value;
};

struct Function {
	std::string name;
	std::vector<VariablePtr> parameters;
	std::vector<std::string> body;
};

struct Class {
	std::string name;
	std::string baseClasses;
	std::vector<VariablePtr> memberVariables;
	std::vector<FunctionPtr> memberFunctions;
	std::vector<ClassPtr> nestedClasses;
	std::vector<std::string> body;
};
//typedef std::shared_ptr<Variable> VariablePtr;
//typedef std::shared_ptr<Function> FunctionPtr;
//typedef std::shared_ptr<Class> ClassPtr;

struct System {
	std::string name;

	std::vector<ClassPtr> classes;
	std::vector<FunctionPtr> functions;

	std::vector<VariablePtr> variables;
	std::vector<std::string> texts;
};

int main() {
	System system;
	system.name = "MySystemOfWordC";

	std::string input;

	int i = 0;
	while (int ch = _getch()) {
		input += static_cast<char>(ch);
		std::cout <<">>" << i << ":" << input << "\r";
		if (input == "exit!") {
			break;
		}
		if (ch == '\n') {
			system.texts.push_back(input);
			input.clear();
			
			for (auto& text : system.texts) {
				std::cout<<">>" << i << ":" << text << std::endl;
				i++;

			}
		}



	}
	return 0;
}