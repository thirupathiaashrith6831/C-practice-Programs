#include <iostream>
#include <string>
using namespace std;

int main()
{
    int count = 0;
    string name;

    cout << "Enter your name: " << endl;
    getline(cin, name);

    cout << name << endl;

    // Count each character using a loop.
    // Spaces are counted as characters too.
    int length = name.length();
    for (int i = 0; i < length; i++)
    {
        count++;
    }

    cout << "The total number of characters: " << count << endl;

    return 0;
}
