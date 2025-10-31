#include <iostream>
#include <string>

using namespace std;

int main()
{
    //Declaration
    string name="Alfath Rafiuddin";
    string hobby="Reading a book";
    int age = 18;
    float balance = 1000.50;
    bool isStudent = true;
    char sex = 'M';
    int idNumber = 25040128;
    char firstLetterID = 'F';

    //Output
    cout << "Hello, my name is " << name << endl;
    cout << "I am " << age << " years old." << endl;
    cout << isStudent << endl;

    if(isStudent)
    {
        cout << "I am a student." << endl;
    }
    else
    {
        cout << "I am not a student." << endl;
    }

    cout << "My student ID is " << firstLetterID << idNumber << endl;

    cout << "My balance is $" << balance << endl;
    cout << "I'm a " << sex << endl;
}
