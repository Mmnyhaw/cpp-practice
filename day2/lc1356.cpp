class Solution {
public:
struct p{
    int a;
    int num;
};
    int find1(int a)
    {
        int n=0;
        while(a!=0)
        {
            if(a%2==1)
            n++;
            a=a/2;
        }
        return n;
    }
    static bool cmp(p const &a,p const &b)
    {
        if(a.num!=b.num)return a.num<b.num;
        return a.a<b.a;
    }
    vector<int> sortByBits(vector<int>& arr) {
        vector<p>m;
        m.reserve(arr.size());
        for(int i=0;i<arr.size();i++)
        {
            p temp;
            temp.a=arr[i];
            temp.num=find1(arr[i]);
            m.push_back(temp);
        }
        sort(m.begin(),m.end(),cmp);
        for(int i=0;i<m.size();i++)
        {
            arr[i]=m[i].a;
        }
        return arr;
    }
};