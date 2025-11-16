#include <iostream>
#include <cstring>
using namespace std;
const int sz = 30;
class String
{
protected:
    char str[sz];
public:
    String()
    {
        str[0]='\0';
    }
    String(const char s[])
    {
        strcpy(str,s);
    }
    void display()
    {
        cout <<str<< endl;
    }
};
class Pstring : public String
{
public:
    Pstring(const char s[])
    {
        int length = strlen(s);
        if(length<sz)
        {
            strcpy(str,s);
        }
        else
            strncpy(str,s,sz-1);
        str[sz-1]='\0';
    }
};
int main()
{
    char input[200];
    cout<<"Enter your string"<<endl;
    cin.getline(input,200);
    Pstring s1(input);
    s1.display();
    return 0;
}
