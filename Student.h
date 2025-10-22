#pragma once
#include<iostream>
#include <string>
using namespace std;

class Student {
private:
	//encapsulation
	string name;
	int age;
	int rollno;
	float gpa;

public:
	Student();		//Default constructor
	Student(string name, int age, int rollNo, float gpa = 0.0);		// Parameterized constructor
	~Student();		//  Object Destructor

	// Setters
	void setName(string name);
	void setAge(int age);
	void setRollno(int rollNo);
	void setGPA(float gpa);

	//Getters
	string getName();
	int getAge();
	int getRollno();
	float getGPA();

	//Abstraction
	void display();
	void GradeCal();
};