#include <iostream>
#include <string>
using namespace std;

int main()
{
    // Store both lowercase and uppercase vowels.
    char vowels[10] = {'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};
    int count = 0;
    string name;

    cout << "Enter your string: " << endl;
    getline(cin, name);

    cout << name << endl;

    // Check every character against all 10 vowels.
    int length = name.length();
    for (int i = 0; i < length; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            if (name[i] == vowels[j])
            {
                count++;
                break;
            }
        }
    }

    cout << "The total number of vowels: " << count << endl;

    return 0;
}
