#include "Student.h"
#include <iostream>
using namespace std;

// Default constructor
Student::Student() {
	name = "Unknown";
	age = 0;
	rollno = 0;
	gpa = 0.0;

}

// Parameterized constructor
Student::Student(string n, int a, int r, float g) {
	name = n;
	age = a;
	rollno = r;
	gpa = g;
}

// Setters
void Student::setName(string n) {
	name = n;
}

void Student::setAge(int a) {

	age = a;
}

void Student::setRollno(int r) {
	rollno = r;
}

void Student::setGPA(float g) {
	if (g >= 0.0 && g <= 4.0)
		gpa = g;
}

// Getters
string Student::getName() {
	return name;
}

int Student::getAge() {
	return age;
}

int Student::getRollno() {
	return rollno;
}

float Student::getGPA() {
	return gpa;
}

// Display student info
void Student::display() {
	cout << "Name: " << name << endl;
	cout << "Age: " << age << endl;
	cout << "Roll No: " << rollno << endl;
	cout << "GPA: " << gpa << endl;
}

// Calculate and display grade based on GPA
void Student::GradeCal() {
	char grade;
	if (gpa >= 3.5)
		grade = 'A';
	else if (gpa >= 3.0)
		grade = 'B';
	else if (gpa >= 2.0)
		grade = 'C';
	else if (gpa >= 1.0)
		grade = 'D';
	else
		grade = 'F';

	cout << "Grade: " << grade << endl;
}
// Destructor
Student::~Student() {
	cout << "Destructor called for student " << name << endl;
}