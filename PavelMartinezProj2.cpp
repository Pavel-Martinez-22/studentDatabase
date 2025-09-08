
#include <iostream>
#include<fstream>
using namespace std;

class Student
{
public:
	Student();
	Student(string new_first_name);
	//Student(const int new_id, string new_first_name, string new_last_name, double new_gpa);
	int findStudent(int id);
	string listStudents(double gpa);
	string listStudents(string major);
	void input(ifstream& in);//Means input from file
	void output(ostream& out);// Means output from screen

private:
	const int id;
	string first_names;
	string last_names;
	string major;
	double gpa;
};

int main()
{
	// create students
	int size = 5;
	Student student;
	string* names = new string[size];

	//Declare file input variables
	char inputFile[80]; // hold a sequence of characters
	ifstream fin;
	//Ask the user to enter the input file name and get the user's input
	cin >> inputFile;
	fin.open(inputFile);
	if (fin.fail())
	{
		cout << "Cannot open file " << inputFile << " too read. Exit Program!";
		exit(1);
	}

	while (fin >> names)
	{

	}

		//Set up a loop to display the information(values of attributes) of all 5 objects.

		//Change the major of two of the Students objects.Display the change.

		//Change the gpa of two other Student objects.Display the change.

		//Test the findStudent() method by passing a valid id value.Display the appropriate message.

		//Test the findStudent() method by passing an invalid(non - existing) id value.Display the appropriate
}