#include <iostream>
using namespace std;

class Student
{
public:
    string name, div;
    int rollno, p, c, m, avg;

    void detail()
    {
        cin >> name >> rollno >> p >> c >> m;
    }

    void avgg()
    {
        avg = (p + c + m) / 3;

        if (avg > 90)
        {
            div = 'A';
        }
        else
        {
            div = 'B';
        }
    }

    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollno << endl;
        cout << "Physics: " << p << endl;
        cout << "Chemistry: " << c << endl;
        cout << "Maths: " << m << endl;
        cout << "Average: " << avg << endl;
        cout << "Division: " << div << endl;
    }
};

int main(){
    Student s1;
    s1.detail();
    s1.avgg();
    s1.display();

    return 0;
}
