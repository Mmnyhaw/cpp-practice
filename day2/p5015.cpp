#include<iostream>
#include<string>
using namespace std;
int main()
{
    string s;
    getline(cin,s);
    int n=0;
    for(const char a:s)
    {
        if(a!=' '&&a!='\n')
        n++;
    }
    cout<<n<<"\n";
}