#include<algorithm>
#include<iostream>
#include<vector>
using namespace std;
typedef struct student{
    int number;
    int ch,en,ma,scorce;

}student;
bool cmp(const student &a,const student &b)
{
    if(a.scorce!=b.scorce)return a.scorce>b.scorce;
    if(a.ch!=b.ch)return a.ch>b.ch;
    return a.number<b.number;
}
int main()
{
    int num;
    cin>>num;
    vector<student>n;
    for(int i=1;i<=num;i++)
    {
        student temp;
        temp.number=i;
        cin>>temp.ch>>temp.ma>>temp.en;
        temp.scorce=temp.ch+temp.ma+temp.en;
        n.push_back(temp);
    }
    sort(n.begin(),n.end(),cmp);
    for(int i=0;i<5;i++)
    {
        cout<<n[i].number<<" "<<n[i].scorce<<endl;
    }
}