#include <iostream>
#include <string>
#include <stdlib.h>
using namespace std;


float lettertopoint(string gradepoint) {
	if (gradepoint == "A+") return 4.0;
	else if (gradepoint == "A") return 4.0;
	else if (gradepoint == "A-") return 3.7;
	else if (gradepoint == "B+") return 3.3;
	else if (gradepoint == "B") return 3.0;
	else if (gradepoint == "B-") return 2.7;
	else if (gradepoint == "C+") return 2.3;
	else if (gradepoint == "C") return 2.0;
	else if (gradepoint == "C-") return 1.7;
	else if (gradepoint == "D+") return 1.3;
	else if (gradepoint == "D") return 1.0;
	else if (gradepoint == "D-") return 0.7;
	else return 0.0;
}

void main() {
	int numofcourses;
	bool nextflag = true;
	float totalofallsemesters = 0.0;
	float allsemestercredithours = 0;
	float cgpa = 0.0;
	int choice;
	while (nextflag == true)
	{
		system("cls");
		float semestergpa = 0.0;
		cout << "     -----------------------" << endl;
		cout << "         CGPA CALCULATOR    " << endl;
		cout << "     -----------------------" << endl << endl;
		cout << "Enter the number of courses taken: ";
		cin >> numofcourses;
		while (numofcourses <= 0 || numofcourses > 10) {
			if (cin.fail()) {
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
			}
			cout << "Invalid number of courses. Please enter a positive valid integer (1-10): ";
			cin >> numofcourses;
		}

		float semestercredit;
		string* lettergrade = new string[numofcourses];
		float* gradepoint = new float[numofcourses];
		int* credithours = new int[numofcourses];
		int totalcredithours = 0;
		float totalgradepoints = 0.0;

		for (int i = 0; i < numofcourses; i++) {
			cout << endl;
			cout << "Enter Letter Grade for course " << i + 1 << ": ";
			cin >> lettergrade[i];
			while (lettergrade[i] != "A+" && lettergrade[i] != "A" && lettergrade[i] != "A-" &&
				lettergrade[i] != "B+" && lettergrade[i] != "B" && lettergrade[i] != "B-" &&
				lettergrade[i] != "C+" && lettergrade[i] != "C" && lettergrade[i] != "C-" &&
				lettergrade[i] != "D+" && lettergrade[i] != "D" && lettergrade[i] != "D-" &&
				lettergrade[i] != "F") {
				if (cin.fail()) {
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
				}
				cout << "Invalid letter grade. Please enter again: ";
				cin >> lettergrade[i];
			}
			gradepoint[i] = lettertopoint(lettergrade[i]);
			cout << "Enter Credit hours for course " << i + 1 << ": ";
			cin >> credithours[i];
			while (credithours[i] <= 0 || credithours[i] > 6) {
				if (cin.fail()) {
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
				}
				cout << "Invalid credit hours. Please enter a positive valid integer (1-6): ";
				cin >> credithours[i];
			}
			totalcredithours += credithours[i];
			totalgradepoints += gradepoint[i] * credithours[i];
			
		}
		semestercredit = totalgradepoints / totalcredithours;
		cout << endl;
		cout << "Your GPA for this semester is: " << semestercredit << endl << endl;
		totalofallsemesters += totalgradepoints;
		allsemestercredithours += totalcredithours;
		
		delete[] lettergrade;
		delete[] gradepoint;
		delete[] credithours;

		cout << "Do you want to move on to the next semester? (1 for Yes / 0 for No)\n(choosing no will calculate your final CGPA)\nChoice: ";
		cin >> choice;
		while (choice != 0 && choice != 1) {
			if (cin.fail()) {
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
			}
			cout << "Invalid choice. Please enter 1 for Yes or 0 for No: ";
			cin >> choice;
		}
		if (choice == 0) {
			nextflag = false;
			cgpa = totalofallsemesters / allsemestercredithours;
			cout << endl;
			cout << "-----------------------" << endl;
			cout << "Your Final CGPA is: " << cgpa << endl;
			cout << "-----------------------" << endl;
		}

	}
}