#include <iostream>
#include <string>

using namespace std;

void ConvertToUppercase(string& s)
{
    size_t spacePos = s.find(' ');
    size_t limit = (spacePos == string::npos) ? s.length() : spacePos;

    for (size_t i = 0; i < limit; i++)
    {
        if (s[i] >= 'a' && s[i] <= 'z')
        {
            s[i] = s[i] - 32;
        }
    }
}

int main()
{
    string str;
    cout << "Enter string:" << endl;
    getline(cin, str);

    ConvertToUppercase(str);

    cout << "Modified string: " << str << endl;

    return 0;
}