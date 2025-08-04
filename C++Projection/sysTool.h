#pragma once
#include<iostream>

using namespace std;

struct People
{
	string phoneNummber;
	string name;
	int age;
	People* next;
};


void printMenu();
void addPeople(People * p);
void showPe(const People* p);