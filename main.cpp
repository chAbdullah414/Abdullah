#include "Student.h"

int main() {
	// Creating object using default constructor
	Student student1;
	student1.display();
	student1.GradeCal();

	cout << endl;

	// Creating object using parameterized constructor
	Student student2("Ali", 20, 101, 3.7);
	student2.display();
	student2.GradeCal();
	cout << endl;

	// Creating object using parameterized constructor but default GPA
	Student student3("Saad", 19, 102);
	student3.display();
	student3.GradeCal();
	cout << endl;

	// Setting values using setters for student1
	student1.setName("John");
	student1.setAge(21);
	student1.setRollno(100);
	student1.setGPA(2.8);
	student1.display();
	student1.GradeCal();

	return 0;
}