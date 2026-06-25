#include <iostream>
#include <string>
using namespace std;

struct Student {
  string name;
  int age;
  float average;
};

int numberOfStudents;

// math variables:
float highestAverage = 0, lowestAverage, classAverage;
int highestAverageIndex, lowestAverageIndex = 0;
int StudentAboveAverage;

int main(){
  cout << "How many students? ";
  cin >> numberOfStudents;
  cout << endl;

  Student students[numberOfStudents];

  for(int i = 0; i <numberOfStudents; i++){
    cout << "student" << i+1 << endl;
    cout << "name: ";
    cin >> students[i].name;
    cout << "age: ";
    cin >> students[i].age;
    cout << "average: ";
    cin >> students[i].average;
    cout << endl;
  }

  cout << "----- Students -----" <<endl;
  for (int i = 0; i < numberOfStudents; i++) {
    cout << students[i].name <<endl;
    cout << "age:";
    cout << students[i].age << endl;
    cout << "average:";
    cout << students[i].average << endl;
    cout <<endl;
    
    if (students[i].average > highestAverage){
      highestAverage = students[i].average;
      highestAverageIndex = i;
    }

    lowestAverage = students[lowestAverageIndex].average;
    if (students[i].average < lowestAverage) {
      lowestAverage = students[i].average;
      lowestAverageIndex = i;
    }
    classAverage += students[i].average;
  }
  classAverage /= numberOfStudents;

  string studentsAboveAverage[numberOfStudents];
  int count = 0;

  for (int i = 0; i<numberOfStudents; i++){
    if (students[i].average > classAverage){
      studentsAboveAverage[count] = students[i].name;
      count ++;
    }
  }

  cout << "Highest Average:" << endl
       << students[highestAverageIndex].name << " - " << highestAverage << endl
       << endl
       << "Lowest Average:" << endl
       << students[lowestAverageIndex].name << " - " << lowestAverage << endl
       << endl
       << "Class Average:" << endl
       << classAverage << endl
       << endl
       << "Students Above Average:" << endl;
  for (int i = 0; i < numberOfStudents; i++){
    cout << studentsAboveAverage[i] << " ";
  }
}
