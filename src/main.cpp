#include <iostream>
#include <string>
#include <fstream>

using std::string;
using std::ifstream;
using std::ofstream;
using std::ios;
using std::cout;

int main() {
	// Variables
	const string config = { "package.ini" };
	const string log = { "packageLog.txt" };
	ifstream inFile;
	ofstream logFile;
	string lines[10];
	bool exceedsLineLimites = false;


	// Open packageLog.txt or create it
	logFile.open(log, ios::out | ios::app);
	if (!logFile) {
		cout << "Failed to open Log file!\n"; return 1;
	}
	else { logFile << "Logging started\n"; }

	// Read in contents of package.ini
	inFile.open(config);
	if (!inFile) {
		logFile << "Missing ini file.\n";
		return 1;
	}
	else { logFile << "package.ini found!\n"; }

	if (inFile.peek() == ifstream::traits_type::eof()) {
		logFile << "[WARN] ini file is empty.\n";
		return 1;
	}

	// Initialize values
	string newline{ "" };
	int i = { 0 };

	// Read in contents
	while (getline(inFile, newline)) {
		logFile << newline << "\n";

		if (newline.empty()) { continue; }
		
		if (i >= 10) { 
			exceedsLineLimites = true;
			break; 
		}

		lines[i] = newline;
		i++;
		
	}

	// Exit execution
	if (exceedsLineLimites) {
		logFile << "[ERR]  Exceed 10 command limit!\n";
		return 1;
	}

	// Execute the commands in order
	for (const string& line : lines) {
		int result = system(line.c_str());

		if (result != 0) { logFile << "Error - " << line << ": " << result << "\n"; }
	}

	// Clean up
	logFile << "Cleaning up execution!\n\n";
	logFile.close();
	inFile.close();

	return 0;
}