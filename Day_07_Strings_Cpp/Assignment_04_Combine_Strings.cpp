#include <iostream>
#include <string>
using namespace std;

int main()
{
    string first, space, second, add;
    space = " ";

    cout << "Enter the first half: " << endl;
    getline(cin, first);

    cout << "Enter the second half: " << endl;
    getline(cin, second);

    add = first + space + second;

    cout << "Your full name is:" << endl;
    cout << add << endl;

    return 0;
}
