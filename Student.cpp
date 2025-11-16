#include<iostream>
#include<stdlib.h>
#include"Decision.h"
#include"Student.h"
using namespace std;
Student::Student(int k):
  ID(k),decision(new Decision(0.1+rand()%90/100.0)){}
Student::~Student(){
  delete decision;
}
int Student::MakeDecision(int weather){
  return decision->MakeDecision(weather);
}
int Student::GetID(){
  return ID;
}
Student::Student(Student&s):
  ID(s.ID),decision(new Decision(0.1+rand()%90/100.0)){}
