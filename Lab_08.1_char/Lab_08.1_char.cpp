#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

// підрахунок пар ++, --, ==
int Count(char* s, int& kPlus, int& kMinus, int& kEq)
{
    kPlus = kMinus = kEq = 0;
    int pos = 0;
    char* t;

    // підрахунок ++
    while (t = strchr(s + pos, '+'))
    {
        pos = t - s + 1;
        if (s[pos] == '+')
            kPlus++;
    }
    // підрахунок --
    pos = 0;
    while (t = strchr(s + pos, '-'))
    {
        pos = t - s + 1;
        if (s[pos] == '-')
            kMinus++;
    }
    // підрахунок ==
    pos = 0;
    while (t = strchr(s + pos, '='))
    {
        pos = t - s + 1;
        if (s[pos] == '=')
            kEq++;
    }

    return 0;
}
// заміна пар ++, --, == на ***
char* Change(char* s)
{
    size_t len = strlen(s);
    char* t = new char[len * 3 + 1];
    t[0] = '\0';

    int pos1 = 0;

    while (s[pos1] != '\0')
    {
        if ((s[pos1] == '+' && s[pos1 + 1] == '+') ||
            (s[pos1] == '-' && s[pos1 + 1] == '-') ||
            (s[pos1] == '=' && s[pos1 + 1] == '='))
        {
            strcat(t, "***");
            pos1 += 2;
        }
        else
        {
            strncat(t, &s[pos1], 1);
            pos1++;
        }
    }

    return t;
}

int main()
{
    char str[101];
    cout << "Enter string:" << endl;
    cin.getline(str, 100);

    int kPlus, kMinus, kEq;
    Count(str, kPlus, kMinus, kEq);

    cout << "Count of ++: " << kPlus << endl;
    cout << "Count of --: " << kMinus << endl;
    cout << "Count of ==: " << kEq << endl;

    char* dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    delete[] dest;
    return 0;
}