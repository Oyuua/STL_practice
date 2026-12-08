### 10.1 队列 queue
支持先进先出的线性数据结构。没有迭代器。内部是 $deque$。
```cpp
#include<bits/stdc++.h>
using namespace std;
int main()
{
    queue<int>q;4
    q.push(10);q.push(20);q.push(30);q.push(40);
    q.front();//10,队头
    q.pop();//删除【队头】元素{20,30,40}
}

//应用const int MAXN=1005;
bool visited[MAXN];

int main(){
    queue<int> q;
    int M,N;
    int e;
    int ans=0;
    for(int i=0;i<N;i++){
        cin>>e;
        if(!visited[e]){
            ans++;
            visited[e]=true;
            q.push(e);
            if(q.size()>M){
                visited[q.front()]=false;
                q.pop();
            }
        }
    }
    cout<<ans<<endl;
    return 0;
}


### 10.2 双端队列 deque
$stack$ 和 $queue$ 的底层容器，支持两头的插入删除。内部是指针数组。
```cpp
#include<bits/stdc++.h>
using namespace std;
int main()
{
    deque<int>dq;
    dq.push_back(30);//{30}
    dq.push_back(40);//{30,40}
    dq.push_front(20);//{20,30,40}
    dq.push_front(10);//{10,20,30,40}
    dq.front();//10,队头
    dq.back();//40,队尾
    dq.pop_front();//删除队头元素{20,30,40}
    dq.pop_back();//删除队尾元素{20,30}
}
```
附加操作均为 $O(n)$。
```cpp
#include<bits/stdc++.h>
using namespace std;
int main()
{
    deque<int>dq;
    dq.push_back(30);//{30}
    dq.push_back(40);//{30,40}
    dq.push_front(20);//{20,30,40}
    dq.push_front(15);//{15,20,30,40}
    dq[0]=10;//下标0位置改为10,{10,20,30,40}
    dq.insert(dq.begin()+2,25);//在下标2位置插入25,{10,20,25,30,40}
    dq.erase(dq.begin()+2);//删除下标2位置元素25,{10,20,30,40}
    for(auto& i:dq){}//迭代器 i=[10,20,30,40]
}



### 10.3 优先队列 priority_queue

#include <bits/stdc++.h>
using namespace std;

priority_queue<int> q;      // 默认大根堆
q.push(3);
q.push(1);
q.push(5);
cout << q.top();            // 5，只能看堆顶
q.pop();                    // 弹出 5，无返回值
cout << q.size();
cout << q.empty();          // 返回 bool

priority_queue<int, vector<int>, greater<int>> pq;   // 小根堆

//例题
#include <bits/stdc++.h>

using namespace std;

int main(){
    vector<int> a={3,7,17,29,53};
    int n=20220;
    priority_queue<long long,vector<long long>,greater<long long>> pq;
    unordered_set<long long> seen;//unordered_set不排序

    pq.push(1);
    seen.insert(1);
    long long ugly=0;
    for(int i=0;i<n;i++){
        ugly=pq.top();
        pq.pop();
        for(int p:a){
            long long next=ugly*p;
            if(seen.find(next)==seen.end()){
                pq.push(next);
                seen.insert(next);
            }
        }
    }

    cout<<ugly<<endl;

    return 0;
}

