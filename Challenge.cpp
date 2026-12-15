
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string studentName = "Ahmad";
    int grade1 = 85;
    int grade2 = 90;
    int grade3 = 86;
    int Avg = 0;

    cout << "Student: " << studentName << endl;
    cout << "Grade 1: " << grade1 << endl;
    cout << "Grade 2: " << grade2 << endl;
    cout << "Grade 3: " << grade3 << endl;

    Avg = (grade1 + grade2 + grade3) / 3;
    cout << "The Avg is " << Avg << endl;

    return 0;
}
