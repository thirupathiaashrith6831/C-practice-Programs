#include <iostream>
#include <string>
using namespace std;

int main()
{
    string command;

    cout << "Enter the Command: " << endl;
    getline(cin, command);

    if (command == "LED_ON")
    {
        cout << "LED turned ON" << endl;
    }
    else if (command == "LED_OFF")
    {
        cout << "LED turned OFF" << endl;
    }
    else if (command == "STATUS")
    {
        cout << "System is running" << endl;
    }
    else
    {
        cout << "Invalid command" << endl;
    }

    return 0;
}
