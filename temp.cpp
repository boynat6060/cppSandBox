#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct person {
    string firstName = "John";
    string lastName = "Smith";
    int age = 18;
    int grade = 12;
};

void testStruct(person student);
int exponet(int x, int y);

int main() {
    person zoey;
    zoey.firstName = "Zoey";
    zoey.lastName = "Smith";
    zoey.age = 17;
    zoey.grade = 11;

    testStruct(zoey);
    exponet(2, 2);

    return 0;
}

void testStruct(person student) {
    cout << student.firstName << endl;
    cout << student.lastName << endl;
    cout << student.age << endl;
    cout << student.grade << endl;
}

int exponet(int x, int y) {
    return x ** y;
}