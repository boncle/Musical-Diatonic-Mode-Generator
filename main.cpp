// Ben Clepper
// December 10, 2017
// Musical Diatonic Mode Generator
// Generates and displays a musical scale of different diatonic modes given the neccessary user input

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// File stream
ofstream outFile;
ifstream inFile;

// Maximum dimensions of 2-D array and arrays
const int Y_OCTAVES = 2, X_NOTES = 12, SIZE_MODES = 7, SIZE_SCALES = 8;

// Global varibles for storing 2D array index values
int colOctave = 0, rowNote = 0;

// Function Prototypes
void readScaleFileDisplayScale(string[]);                                 // Reads file where scale information is stored and outputs it to the console for viewing
void writeScaleToFile(string[][X_NOTES], string[], string, int, int);     // Generates scale of choice by adding to 2D array based of user input and then writes notes to file
string fetchTonicIndex(string[][X_NOTES], string);                        // Finds the user entered tonic note's index in the note array and returns the value

int main()
{
	// Variables
	int validation = 0;
	bool loopRanOnce = false;
	string tonic, mode;

	// 2d Array for holing notes
	string notes[Y_OCTAVES][X_NOTES] = {
		{ "C", "C#", "D", "D#", "E", "F", "F#", "G", "G#", "A", "A#", "B" } ,
		{ "C", "C#", "D", "D#", "E", "F", "F#", "G", "G#", "A", "A#", "B" }
	};

	// Arrays for holding modes and scale from file
	string modes[SIZE_MODES] = { "Ionian", "Dorian", "Phrygian", "Lydian", "Mixolydian", "Aeolian", "Locrian" };
	string scale[SIZE_SCALES];

	while (1) {
		cout << endl;
		cout << "List of diatonic modes:\n";
		cout << endl;
		cout << "--------------------------------------------------------------\n";
		cout << "Ionian, Dorian, Phrygian, Lydian, Mixolydian, Aeolian, Locrian\n";
		cout << "--------------------------------------------------------------\n";
		cout << endl;

		// Displays a different output message if the loop has been ran once
		if (loopRanOnce == false) {
			cout << "Choose mode from list (letter case matters)>";
		}
		else {
			cout << "Choose mode from list or enter stop to quit>";
		}

		cin >> mode;

		// Stops loops
		if (mode == "stop") {
			cout << endl;
			break;
		}

		// Validates input for mode
		if (mode != modes[0] && mode != modes[1] && mode != modes[2] && mode != modes[3] && mode != modes[4] && mode != modes[5] && mode != modes[6]) {
			cout << endl;
			cout << "Invalid mode: " << mode << endl;
			continue;
		}

		cout << endl;

		cout << "--------------------------------------------------------------\n";
		cout << "C, C#, D, D#, E, F, F#, G, G#, A, A#, B\n";
		cout << "--------------------------------------------------------------\n";
		cout << endl;

		cout << "Choose the tonic note from list> (letter case matters)";
		cin >> tonic;

		// Validates input for tonic
		if (tonic != notes[0][0] && tonic != notes[0][1] && tonic != notes[0][2] && tonic != notes[0][3] && tonic != notes[0][4] && tonic != notes[0][5] && tonic != notes[0][6] && tonic != notes[0][7] && tonic != notes[0][8] && tonic != notes[0][9] && tonic != notes[0][10] && tonic != notes[0][11]) {
			cout << endl;
			cout << "Invalid tonic note: " << tonic << endl;
			continue;
		}

		cout << endl;

		// Makes notes array recieve the return value from below function
		notes[colOctave][rowNote] = fetchTonicIndex(notes, tonic);

		outFile.open("ModeScale.txt");

		// Checks if file is open and writes the tonic note to file
		if (outFile.is_open())
			outFile << notes[colOctave][rowNote] << " ";
		else {
			cout << "Error opening file\n";
			continue;
		}

		writeScaleToFile(notes, modes, mode, colOctave, rowNote);

		outFile.close();

		cout << tonic << " " << mode << " scale: ";

		readScaleFileDisplayScale(scale);

		cout << endl << endl;;
		system("pause");
		cout << "--------------------------------------------------------------\n";

		loopRanOnce = true;
	}

	system("pause");
	return 0;
}

void readScaleFileDisplayScale(string scale[])
{
	inFile.open("ModeScale.txt");

	for (int count = 0; count < 8; count++) {
		inFile >> scale[count];
	}

	for (int count = 0; count < 8; count++)
		cout << scale[count] << " ";

	inFile.close();
}

void writeScaleToFile(string notes[][X_NOTES], string modes[], string mode, int colOctave, int rowNote)
{
	for (int count = 1; count <= SIZE_MODES; count++) {
		if (mode == modes[0]) {
			if (count == 3 || count == 7) {
				rowNote += 1;
				outFile << notes[colOctave][rowNote] << " ";
			}
			else {
				rowNote += 2;
				outFile << notes[colOctave][rowNote] << " ";
			}
		}
		else if (mode == modes[1]) {
			if (count == 2 || count == 6) {
				rowNote += 1;
				outFile << notes[colOctave][rowNote] << " ";
			}
			else {
				rowNote += 2;
				outFile << notes[colOctave][rowNote] << " ";
			}
		}
		else if (mode == modes[2]) {
			if (count == 1 || count == 5) {
				rowNote += 1;
				outFile << notes[colOctave][rowNote] << " ";
			}
			else {
				rowNote += 2;
				outFile << notes[colOctave][rowNote] << " ";
			}
		}
		else if (mode == modes[3]) {
			if (count == 4 || count == 7) {
				rowNote += 1;
				outFile << notes[colOctave][rowNote] << " ";
			}
			else {
				rowNote += 2;
				outFile << notes[colOctave][rowNote] << " ";
			}
		}
		else if (mode == modes[4]) {
			if (count == 3 || count == 6) {
				rowNote += 1;
				outFile << notes[colOctave][rowNote] << " ";
			}
			else {
				rowNote += 2;
				outFile << notes[colOctave][rowNote] << " ";
			}
		}
		else if (mode == modes[5]) {
			if (count == 2 || count == 5) {
				rowNote += 1;
				outFile << notes[colOctave][rowNote] << " ";
			}
			else {
				rowNote += 2;
				outFile << notes[colOctave][rowNote] << " ";
			}
		}
		else if (mode == modes[6]) {
			if (count == 1 || count == 4) {
				rowNote += 1;
				outFile << notes[colOctave][rowNote] << " ";
			}
			else {
				rowNote += 2;
				outFile << notes[colOctave][rowNote] << " ";
			}
		}
	}
}

string fetchTonicIndex(string notes[][X_NOTES], string tonic)
{
	bool tonicFound = false;

	for (int col = 0; col < Y_OCTAVES && !tonicFound; col++) {
		for (int row = 0; row < X_NOTES; row++) {
			if (notes[col][row] == tonic) {
				tonicFound = true;
				colOctave = col, rowNote = row;
				return notes[colOctave][rowNote];
			}
		}
	}
}
