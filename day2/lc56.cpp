#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

// ====== 这里直接照搬力扣的 class Solution，改完直接全选粘回力扣提交 ======
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if(intervals.size()<=1)
        return intervals;
        sort(intervals.begin(),intervals.end(),[](const vector<int>&a,const vector<int>&b){
            return a[0]<b[0];
        });
        vector<vector<int>> out;
        out.reserve((int)intervals.size());
        int n=1;
        for(int i=0;i<(int)intervals.size()-1;)
        {
            if(intervals[i][1]>=intervals[i+n][0])
            {
                intervals[i][1]=max(intervals[i][1],intervals[i+n][1]);
                n++;
                if(i+n>(int)intervals.size()-1)
                {
                    out.push_back(intervals[i]);
                    break;
                }
            }
            else 
            {
                out.push_back(intervals[i]);
                i=i+n;
                if(i==(int)intervals.size()-1)
                out.push_back(intervals[i]);
                n=1;
            }
        }
        return out;
    }
};
// =========================================================================

// 打印二维数组结果（方便肉眼核对）
void printIntervals(const vector<vector<int>>& res) {
    for (const auto& v : res) {
        cout << "[" << v[0] << ", " << v[1] << "] ";
    }
    cout << '\n';
}
int main() {
    Solution sol;

    // 测试样例 1：常规合并（你可以把力扣报错的样例直接替换到这里）
    vector<vector<int>> case1 = {{1, 3}, {2, 6}, {8, 10}, {12, 18}};
    auto ans1 = sol.merge(case1);
    cout << "Case 1: ";
    printIntervals(ans1);

    // 测试样例 2：连续合并多个区间 / 包含关系
    vector<vector<int>> case2 = {{1, 10}, {2, 3}, {4, 5}, {6, 12}};
    auto ans2 = sol.merge(case2);
    cout << "Case 2: ";
    printIntervals(ans2);

    return 0;
}