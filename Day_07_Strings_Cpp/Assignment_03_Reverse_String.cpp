#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name;

    cout << "Enter your string: " << endl;
    getline(cin, name);

    cout << name << endl;

    int length = name.length();

    // Print characters from the last index to the first index.
    for (int i = length - 1; i >= 0; i--)
    {
        cout << name[i];
    }

    cout << endl;

    return 0;
}
