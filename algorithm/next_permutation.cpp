#全排列函数 next_permutation
//头文件 <algorithm>
//自动去重，不会生成重复数据

//基本用法
#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {1, 2, 3};
    // 必须先排序，才能枚举出「全部」排列
    sort(a.begin(), a.end());
    do {
        for (int x : a) cout << x << ' ';
        cout << '\n';
    } while (next_permutation(a.begin(), a.end()));

/*输出：
1 2 3
1 3 2
2 1 3
2 3 1
3 1 2
3 2 1
    */

//字符串也能用
string s = "abc";
sort(s.begin(), s.end());
do {
    cout << s << '\n';
} while (next_permutation(s.begin(), s.end()));
/*输出：
abc
acb
bac
bca
cab
cba
*/
    
return 0;
}
