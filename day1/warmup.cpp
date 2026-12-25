#include <iostream>
#include <string>
#include <vector>
#include <algorithm>      // sort 在这
#include <map>
#include <unordered_map>

using namespace std;

// 1. 引用交换：& 写在参数类型后面，函数里改的就是外面的原变量
void swap_ref(int& x, int& y) {
    int tmp = x;
    x = y;
    y = tmp;
}

int main() {
    int a = 3, b = 7;
    swap_ref(a, b);
    cout << "交换后: a=" << a << ", b=" << b << "\n";

    // 2. 先读整数，再读带空格的一整行
    int n = 0;
    cin >> n;
    cin.ignore();         // 吃掉数字后面按回车留下的 '\n'，否则下一行会读空

    string s;
    getline(cin, s);
    int cnt_a = 0;
    for (char c : s) {    // 范围 for：挨个把 s 里的字符取出来放进 c
        if (c == 'a') cnt_a++;
    }
    cout << "a 的个数: " << cnt_a << "\n";

    // 3. 动态数组 vector + 预留空间 + 排序
    vector<int> v;
    v.reserve(n);         // 先把内存容量备好（元素个数 size 此时仍是 0）
    for (int i = 0; i < n; i++) {
        int x = 0;
        cin >> x;
        v.push_back(x);   // 往末尾追加一个元素
    }
    sort(v.begin(), v.end());  // 传入“开头”和“末尾后一格”，默认从小到大排

    cout << "排序后: ";
    for (int x : v) cout << x << " ";
    cout << "\n";

    // 4. 频次统计：map（有序）vs unordered_map（无序哈希）
    map<int, int> mp;
    unordered_map<int, int> ump;
    for (int x : v) {
        mp[x]++;          // x 不存在时会自动建一项并设为 0，再加 1
        ump[x]++;
    }

    cout << "map（自动按键从小到大）:\n";
    for (const auto& [k, freq] : mp) {   // C++17 写法：直接拆出键 k 和次数 freq
        cout << k << " -> " << freq << "\n";
    }

    cout << "unordered_map（按哈希桶顺序）:\n";
    for (const auto& [k, freq] : ump) {
        cout << k << " -> " << freq << "\n";
    }

    return 0;
}