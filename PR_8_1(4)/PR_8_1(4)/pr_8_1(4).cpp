#include <iostream>
#include <string>

using namespace std;

bool ContainsPairs(const string s)
{
    if (s.find("no") != string::npos || s.find("on") != string::npos)
        return true;
    else
        return false;
}

string Change(string& s)
{
    size_t pos = 0;
    while ((pos = s.find("no", pos)) != string::npos)
    {
        s.replace(pos, 2, "***");

        pos += 3;
    }
    return s;
}

int main()
{
    string str;
    cout << "Enter string:" << endl;
    getline(cin, str);

    if (ContainsPairs(str))
        cout << "String contains 'no' or 'on'" << endl;
    else
        cout << "String does not contain 'no' or 'on'" << endl;

    string dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    return 0;
}