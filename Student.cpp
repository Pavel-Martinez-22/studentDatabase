#include "Student.h"
using namespace std;

//Implementation of The Students Class
Student::Student() : id(0), first_name(""), last_name(""), major(""), gpa(0.0)
{

}


Student::Student(int new_id, string new_first_name, string new_last_name, string new_major, double new_gpa) :id(new_id), first_name(new_first_name), last_name(new_last_name), major(new_major), gpa(new_gpa)
{

}


int Student::get_Id() const
{
	return id;
}

string Student::get_first_name()
{
	return first_name;
}

string Student::get_last_name()
{
	return last_name;
}

string Student::get_major()
{
	return major;
}

double Student::get_gpa()
{
	return gpa;
}

void Student::set_first_name(string new_first_name)
{
	first_name = new_first_name;
	
}

void Student::set_last_name(string new_last_name)
{
	last_name = new_last_name;
}

void Student::set_major_name(string new_major)
{
	major = new_major;
}


void Student::set_gpa(double new_gpa)
{
	gpa = new_gpa;
}


void Student::display() const
{
	cout << "Student information" << endl;
	cout << "Student ID: " << id << endl;
	cout << "Student First Name: " << first_name << endl;
	cout << "Student Last Name: " << last_name << endl;
	cout << "Student Major: " << major << endl;
	cout << "Student GPA: " << gpa << endl;
}

bool Student::findStudent(int search_id) const
{
	if (id == search_id)
	{
		
		cout << "Student found: " << endl;
		display();
		return true;
	}
		return false;
}
bool Student::listStudents(double min_gpa) const
{
	if (gpa > min_gpa)
	{
		display();
		cout << endl;
		return true;

	}
	return false;
}
bool Student::listStudents(const string search_major) const 
{
	if (major == search_major)
	{
		display();
		return true;
	}
	return false;
}

void menu()
{
	cout << "*********************************************\n";
	cout << "*            Menu                           *\n";
	cout << "*  1. Display All Students                  *\n";
	cout << "*  2. Test Find Student Method by ID        *\n";
	cout << "*  3. Test Change Students Major Method     *\n";
	cout << "*  4. Test Change Students GPA Method       *\n";
	cout << "*  5. Test List GPA Above Value             *\n";
	cout << "*  6. List of Students with Certain Major   *\n";
	cout << "*  7. Quit                                  *\n";
	cout << "*********************************************\n";
}


