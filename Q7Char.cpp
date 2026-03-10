#include <iostream>
#include <cstring>
using namespace std;

class String
{
private:
    char *str;

public:

    String()
    {
        str = new char[1];
        str[0] = '\0';
    }

    String(const char *s)
    {
        str = new char[strlen(s) + 1];
        strcpy(str, s);
    }

    String(const String &s)
    {
        str = new char[strlen(s.str) + 1];
        strcpy(str, s.str);
    }

    ~String()
    {
        delete[] str;
    }

    String& operator=(const String &s)
    {
        if(this != &s)
        {
            delete[] str;
            str = new char[strlen(s.str) + 1];
            strcpy(str, s.str);
        }
        return *this;
    }

    String operator+(const String &s)
    {
        String temp;
        delete[] temp.str;

        temp.str = new char[strlen(str) + strlen(s.str) + 1];
        strcpy(temp.str, str);
        strcat(temp.str, s.str);

        return temp;
    }

    friend istream& operator>>(istream &in, String &s);
    friend ostream& operator<<(ostream &out, const String &s);
};

istream& operator>>(istream &in, String &s)
{
    char buffer[1000];
    in >> buffer;

    delete[] s.str;
    s.str = new char[strlen(buffer) + 1];
    strcpy(s.str, buffer);

    return in;
}

ostream& operator<<(ostream &out, const String &s)
{
    out << s.str;
    return out;
}

int main()
{
    String s1, s2;

    cout << "Enter first string: ";
    cin >> s1;

    cout << "Enter second string: ";
    cin >> s2;

    String s3 = s1 + s2;

    cout << "First string: " << s1 << endl;
    cout << "Second string: " << s2 << endl;
    cout << "Concatenated string: " << s3 << endl;

    return 0;
}