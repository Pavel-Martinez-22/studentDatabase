//Contains the main() method, through which the various Student objects will be created and tested.
#include "Student.h"
#include <iostream>
#include <vector>

int main()
{
	//declare variables
	int choice;
    string search_major = "Computer Science";

    Student s1(1001, "Jose", "Lujan", "Education", 2.0);
    Student s2(1002, "Pavel", "Martinez", "Computer Science", 2.75);
    Student s3(1003, "Eric", "Munoz", "Biology", 3.0);
    Student s4(1004, "Marcos", "Martinez", "Mathematics", 3.25);
    Student s5(1005, "Karen", "Martinez", "Psychology", 4.0);



    //Vector holding the students    
    vector<Student> students;
    students.push_back(s1);
    students.push_back(s2);
    students.push_back(s3);
    students.push_back(s4);
    students.push_back(s5);


	do{
        // display menu
        menu();
        //Ask the user to choose from the menu
        cout << "Enter your Choice: ";
        cin >> choice;
        cout << endl;
        //  get the user's choice
        switch (choice) {
        case 1:
            // Display All Students
            cout << "All students: " << endl;
            for (const Student& student : students)
            {
                student.display();
                cout << endl;
            }
            break;
        case 2:
            // Test Find Student Method 
            int search_id;
            cout << endl;
            search_id = 1001; //Valid Search
            cout << "Searching for Student ID:" << search_id  <<" This is a valid ID \n";
            if (!s1.findStudent(search_id))
            {
                cout << "Student not found." << endl;
            }
            cout << endl;
        
            search_id = 1006;//Invalid Search
            cout << "Searching for Student ID: 1006. This is not a valid search \n";
            if (!s1.findStudent(search_id))
            {
                cout << "Student not found." << endl;
            }
            cout << endl;
            break;
        case 3:
            // Change Students Major
            cout << "This method will change " << s1.get_first_name() <<"'s" << " major from " << s1.get_major() << " to Mathematics." << endl<< endl;
            s1.set_major_name("Mathematics");
            cout << s1.get_first_name() << "'s" << " updated information" << endl;
            s1.display();
            cout << endl;

            cout << "This method will change " << s4.get_first_name() << "'s" << " major from " << s4.get_major() << " to Education." << endl <<endl;
            s4.set_major_name("Education");
            cout << s4.get_first_name()<<"'s " << "updated information" << endl;
            s4.display();
            cout << endl;
            

            break;
        case 4:
            // Change Students GPA
            cout << "This method will change " << s1.get_first_name() << "'s" << " gpa from " << s1.get_gpa() << " to 2.5." << endl << endl;
            s1.set_gpa(2.5);
            cout << s1.get_first_name() << "'s" << " updated information" << endl;
            s1.display();
            cout << endl;

            cout << "This method will change " << s4.get_first_name() << "'s" << " major from " << s4.get_gpa() << " to 4.0." << endl << endl;
            s4.set_gpa(4.0);
            cout << s4.get_first_name() << "'s " << "updated information" << endl;
            s4.display();
            cout << endl;
            break;
        case 5:
            //List of Students with Certain GPA 
            double min_gpa;
            min_gpa = 3.0;
            cout << "This method will test for GPA's above " << min_gpa << ".\n";
            cout << "Students with GPA above " << min_gpa << ":" << endl;
            for (const Student& student : students)
            {
                student.listStudents(min_gpa);
            }
            cout << endl;
            break;
        case 6:
            //List of Students with Certain Major
            cout << "Students majoring in " << search_major << ":"<< endl;
            for (const Student& student : students)
            {
                student.listStudents(search_major);
                cout << endl;
            }
            break;
        case 7:
            cout << "Good-by \n";
            break;
        default:
            cout << "No such option in the menu. Please choose from 1-7 \n ";
            break;
		}
	} while (choice != 7);
	return 0;
}

