#pragma once
#include <iostream>
#include <string>

using namespace std;

//Definition of the Student Class

class Student
{
public:
	// Constructors
	Student(); //Default Constructor with no paramotors
	Student(int new_id, string new_first_name, string new_last_name, string new_major, double new_gpa); // Overloaded constructor with paramotors

	//Getters
	int get_Id() const;
	string get_first_name();
	string get_last_name();
	string get_major();
	double get_gpa();

	//Setters
	void set_first_name(string first_name);
	void set_last_name(string last_name);
	void set_major_name(string major);
	void set_gpa(double gpa);


	//Methods
	void display() const;
	bool findStudent(int search_id) const;
	bool listStudents(double min_gpa) const;
	bool listStudents(const string search_major) const;
	

private:
	const int id;
	string first_name, last_name, major;
	double gpa;
};

void menu();
//display the menu

