//学校食堂有一个队伍，初始为空，共进行 n 次操作。
//操作	含义
//1 x	编号为 x 的同学进入队尾
//2	队首同学离开，队伍为空则忽略
//3	输出队首同学编号
//4	输出队尾同学编号
//5	输出当前队伍人数
//操作 3、4 遇到空队列时输出 Empty。
//输入样例
//10
//1 100
//1 200
//1 300
//3
//4
//2
//3
//5
//2
//4
//
//输出样例
//100
//300
//200
//2
//300
//
//数据范围
//- \(1\le n\le 10 ^ 5\)
//- \(1\le x\le 10 ^ 9\)
//要求使用 queue
#include<queue>
#include<iostream>
using namespace std;
int main()
{
	queue<int>q;
	int n;cin >> n;
	while (n--)
	{
		int op;cin >> op;
		if (op == 1)
		{
			int x;cin >> x;
			q.push(x);
		}
		else if (op == 2)
		{
			q.pop();
		}
		else if (op == 3)
		{
			cout << q.front() << endl;
		}
		else if (op == 4)
		{
			cout << q.back()<<endl;
		}
		else if (op == 5)
		{
			cout << q.size() << endl;
		}
	}
	return 0;
}


//从第一个人开始报数，每次数到 m 的人出局，下一个人重新从 1 开始报数，直到所有人出局。
//
//请输出所有人的出局顺序。
//输入样例
//5 3
//
//输出样例
//3 1 5 2 4
//
//过程解释
//轮次	出局人员	剩余人员（从下一位开始）
//1	3	4 5 1 2
//2	1	2 4 5
//3	5	2 4
//4	2	4
//5	4	空
//数据范围
//- \(1\le n\le 1000\)
//- \(1\le m\le 100\)
//提示：每一轮先将队首移动到队尾 \(m - 1\) 次，再输出并删除队首。
#include<iostream>
#include<queue>
using namespace std;
int main()
{
	int n;cin >> n;
	queue<int>q;
	int m;cin >> m;
	for (int i = 1;i <= n;i++)
	{
		q.push(i);
	}
	while (!q.empty())
	{
		for (int i = 1;i < m;i++)
		{
			q.push(q.front());
			q.pop();
		}
		cout << q.front()<<" ";
		q.pop();
		}
	return 0;
}




//第 3 题：动态最大值
//维护一个允许出现重复数字的集合，初始为空，进行 n 次操作。
//操作	含义
//1 x	插入数字 x
//2	删除一个最大值，空则忽略
//3	输出当前最大值，空则输出 Empty
//4	输出当前元素个数
//输入样例
//11
//1 5
//1 9
//1 3
//1 9
//3
//2
//3
//2
//3
//4
//1 100
//
//输出样例
//9
//9
//5
//2
//
//数据范围
//- \(1\le n\le 10 ^ 5\)
//- \(1\le x\le 10 ^ 9\)
//要求使用 priority_queue 大根堆
#include<iostream>
#include<queue>
using namespace std;
int main()
{
	priority_queue<int>q;
	int n;cin >> n;
	while (n--)
	{
		int op;cin >> op;
		if (op == 1)
		{
			int x;cin >> x;
			q.push(x);
		}
		else if (op == 2)
		{
			if (!q.empty())
				q.pop();
		}
		else if (op == 3)
		{
			if (!q.empty())
				cout << q.top() << endl;
			else cout << "Empty" << endl;
		}
		else if (op == 4)
		{
			cout << q.size() << endl;
		}
	}
	return 0;
}


//有 n 堆果子，每堆果子的数量为 \(a_i\)。
//
//每次可以选择任意两堆果子合并，消耗的体力等于两堆果子的数量之和。
//
//合并后的果子可以继续参与合并。
//
//求将所有果子合并成一堆所需要的最小总体力。
//输入样例
//4
//1 2 3 4
//
//输出样例
//19
//
//过程解释
//操作	合并后的果堆	本次消耗	累计消耗
//初始	1 2 3 4	0	0
//1 + 2	3 3 4	3	3
//3 + 3	4 6	6	9
//4 + 6	10	10	19
//数据范围
//- \(1\le n\le 10 ^ 5\)
//- \(1\le a_i\le 10 ^ 4\)
//提示：
//- 每次选择最小的两堆进行合并。
//- 使用小根堆。
//- 合并后的数字重新入堆。
//- 使用 long long 保存答案。
//这道题也是洛谷 P1090 合并果子 的经典模型。
#include<iostream>
#include<queue>
#include<vector>
#include<functional>
using namespace std;
int main()
{
	priority_queue<int, vector<int>, greater<int>>q;
	int n;cin >> n;
	while (n--)
	{
		int x;cin >> x;
		q.push(x);
	}
	long long cnt=0;
	while(q.size()>1)
	{
		int a= q.top();
		q.pop();
		int b = q.top();
		q.pop();
		cnt += a + b;
		q.push(a+b);
	}
	cout << cnt;
	return 0;
	}





//医院需要根据患者的病情严重程度决定就诊顺序。
//
//规则如下：
//- 严重程度越高，越先就诊。
//- 严重程度相同，编号越小，越先就诊。
//- 保证所有患者编号互不相同。
//共有 n 次操作。
//操作	含义
//1 id level	编号为 id、严重程度为 level 的患者进入
//2	输出优先级最高的患者编号，并让其离开
//3	输出当前等待人数
//操作 2 遇到空队列时输出 Empty。
//输入样例
//9
//1 101 5
//1 102 8
//1 103 8
//1 104 3
//2
//2
//3
//2
//2
//
//输出样例
//102
//103
//2
//101
//104
//
//数据范围
//- \(1\le n\le 10 ^ 5\)
//- \(1\le id, level\le 10 ^ 9\)
//提示：
//struct Person
//{
//	int id;
//	int level;
//};
//
//建议尝试使用自定义比较器完成。

#include<iostream>
#include<queue>
using namespace std;
struct Student { int id;int level; };
struct cmp {
	bool operator()(const Student& a, const Student& b)const
	{
		if (a.level != b.level)
		{
			return a.level < b.level;
		}
		else
			return a.id > b.id;
	}
};
int main()
{
	int n;cin >> n;
	priority_queue<Student, vector<Student>, cmp>q;
	while (n--)
	{
		int op;cin >> op;
		if (op == 1)
		{
			Student s;
			cin >> s.id >> s.level;
			q.push(s);
		}
		else if (op == 2)
		{
			cout << q.top().id << endl;
			q.pop();
		}
		else if (op == 3)
			cout << q.size() << endl;
	}
	return 0;
}


//给定 n 个整数，求其中第 k 大的元素。
//
//重复元素也参与排名。
//输入样例 1
//7 3
//5 2 8 1 9 6 3
//
//输出样例 1
//6
//
//输入样例 2
//6 3
//9 9 8 7 6 5
//
//输出样例 2
//8
//
//数据范围
//- \(1\le k\le n\le 10 ^ 6\)
//- \(1\le a_i\le 10 ^ 9\)
//要求
//- 不能使用 sort()。
//- 使用小根堆。
//- 堆中最多保留 k 个元素（每次插入后及时删除多余元素）。
//- 额外空间复杂度为 \(O(k)\)。
//提示：始终保留目前见过的最大的 k 个数字，最后思考一下堆顶代表什么。
#include<iostream>
#include<queue>
#include<functional>
#include<vector>
using namespace std;
int main()
{
	int n;cin >> n;int k;cin >> k;
	priority_queue<int,vector<int>,greater<int>>q;
	while (n--)
	{
		int x;cin >> x;
		q.push(x);
		if (q.size() > k)
			q.pop();
	}
	cout << q.top();
	return 0;
}



//第 7 题：寻找最小的 K 个数字
//给定 n 个整数，请找出其中最小的 k 个数字，并按照从小到大的顺序输出，保留重复元素。
//
//输入样例
//8 4
//7 2 9 1 5 3 2 8
//
//输出样例
//1 2 2 3
//
//要求
//- 使用 priority_queue。
//- 禁止使用 sort()。
//- 额外空间复杂度为 \(O(k)\)。
//- \(1\le k\le n\le 10 ^ 6\)。
//先思考三个问题：
//1. 应该使用大根堆还是小根堆？
//2. 当堆中的元素超过 k 个时，应该删除最大值还是最小值？
//3. 如果出堆顺序与题目要求相反，能否结合你之前学过的 stack 或 vector 解决？
#include<iostream>
#include<queue>
#include<stack>
using namespace std;
int main()
{
	priority_queue<int>q;
	int n,k;cin >> n>>k;
	while (n--)
	{
		int x;cin >> x;
		q.push(x);
		if (q.size()> k)
			q.pop();
	}
	stack<int>s;
	while (!q.empty())
	{
		
		s.push(q.top());
		q.pop();
	}
	while (!s.empty())
	{
		cout << s.top()<<" ";
		s.pop();
	}
	return 0;
}











































