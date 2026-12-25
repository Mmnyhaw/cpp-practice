#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

// 1. 把一个对象的多个属性打包在一起（C++ 里写 struct 变量名时不用再加 struct 关键字）
struct Item {
    int score;
    int id;
};

// 2. 排序裁判函数：返回 true 表示 a 必须严格排在 b 前面
bool cmp(const Item& a, const Item& b) {
    if (a.score != b.score) return a.score > b.score;  // 分数高的在前（降序）
    return a.id < b.id;                                 // 分数相同，编号小的在前（升序）
}

int main() {
    vector<Item> arr;
    arr.push_back({85, 2});     // 花括号直接构造一个 Item 塞进末尾
    arr.push_back({92, 3});
    arr.push_back({85, 1});

    // vector 常用状态查询（不用每次手记长度变量）
    if (!arr.empty()) {
        cout << "共有 " << arr.size() << " 条记录，最后一条编号是 "
             << arr.back().id << "\n";
    }

    sort(arr.begin(), arr.end(), cmp);  // 把裁判函数名传给第 3 个参数

    for (const auto& x : arr) {
        cout << "id=" << x.id << ", score=" << x.score << "\n";
    }
    return 0;
}