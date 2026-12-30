//初始有一个空的双端队列，进行 n 次操作。
//操作	含义
//1 x	在队首插入 x
//2 x	在队尾插入 x
//3	删除队首元素
//4	删除队尾元素
//5	输出队首元素
//6	输出队尾元素
//7	输出当前元素数量
//当队列为空时：
//- 删除操作直接忽略。
//- 查询队首或队尾时输出 Empty。
//输入样例
//12
//1 10
//2 20
//1 30
//5
//6
//7
//3
//5
//4
//6
//3
//5
//
//输出样例
//30
//20
//3
//10
//10
//Empty
//
//数据范围
//- \(1\le n\le 10 ^ 5\)
//- \(1\le x\le 10 ^ 9\)
//
//
//

#include<deque>
#include<iostream>
using namespace std;
int main()
{
	int n;cin >> n;
	deque<int>d;
	while (n--)
	{
		int op;cin >> op;
		if (op == 1)
		{
			int x;cin >> x;
			d.push_front(x);
		}
		else if (op == 2)
		{
			int x;cin >> x;
			d.push_back(x);
		}
		else if (op == 3)
		{
			if(!d.empty())
			d.pop_front();
		}
		else if (op == 4)
		{
			if (!d.empty())
			d.pop_back();
		}
		else if (op == 5)
		{
			if (!d.empty())
			cout << d.front();
		}
		else if (op == 6)
		{
			if (!d.empty())
			cout << d.back();
		}
		else if (op == 7)
		{
			cout << d.size();
		}
	}
	return 0;
}

//输入 n 个整数，按照以下规则处理。
//- 如果是偶数，插入队首。
//- 如果是奇数，插入队尾。
//- 最后按照从队首到队尾的顺序输出所有数字。
//输入样例
//8
//1 2 3 4 5 6 7 8
//
//输出样例
//8 6 4 2 1 3 5 7
//
//输入样例 2
//6
//10 3 8 7 4 1
//
//输出样例 2
//4 8 10 3 7 1
//
//数据范围
//- \(1\le n\le 10 ^ 5\)
//- \(-10 ^ 9\le a_i\le 10 ^ 9\)
//要求使用 deque，禁止使用 sort()。
#include<iostream>
#include<deque>
using namespace std;
int main()
{
	int n;cin >> n;
	deque<int>d;
	while (n--)
	{
		int x;cin >> x;
		if (x % 2 == 0)
			d.push_front(x);
		else
			d.push_back(x);
	}
	for (auto& x : d)
		cout << x<<" ";
	return 0;
}
	


//给定一个由小写英文字母组成的字符串，判断它是否为回文字符串。
//
//如果是，输出 YES，否则输出 NO。
//输入样例 1
//abcba
//
//输出样例 1
//YES
//
//输入样例 2
//abccba
//
//输出样例 2
//YES
//
//输入样例 3
//abca
//
//输出样例 3
//NO
//
//数据范围
//\[
//	1\le | s | \le 10 ^ 5
//		\]
//	要求
//	- 使用 deque<char>。
//	- 禁止使用 reverse()。
//	- 禁止通过下标直接判断回文。
//	提示：思考为什么循环条件应该使用 d.size() > 1。
//
//	这道题还需要注意你之前做括号匹配时出现过的问题，发现不符合要求的情况就可以提前结束程序
#include<deque>
#include<string>
#include<iostream>
using namespace std;
int main()
{
	deque<char>d;
	string s;cin >> s;
	for (char c : s)
		d.push_back(c);
	
	while (d.size() > 1)
	{
		if (d.front() == d.back())
		{
			d.pop_front();
			d.pop_back();
		}
		else
		{
			cout << "NO";
			return 0;
		}
	}
	cout << "YES";
	return 0;
}






//给定一个长度为 n 的数组和 m 次操作。
//
//每次操作有两种可能。
//操作	含义
//L	将队首元素移动到队尾
//R	将队尾元素移动到队首
//完成所有操作后，输出最终数组。
//输入样例
//5 4
//1 2 3 4 5
//L
//L
//R
//L
//
//输出样例
//3 4 5 1 2
//
//过程解释
//操作	数组内容
//初始	1 2 3 4 5
//L	2 3 4 5 1
//L	3 4 5 1 2
//R	2 3 4 5 1
//L	3 4 5 1 2
//数据范围
//\[
//	1\le n, m\le 10 ^ 5
//		\]
//	要求整体时间复杂度为 \(O(n + m)\)。
//
//	这道题你之前学习指针时做过类似的，当时使用的是三次反转法。现在尝试使用 deque 解决。
#include<iostream>
#include<deque>
using namespace std;
int main()
	{
	int n, m;cin >> n >> m;
	//deque<int>d;
	//while (n--)
	//{
	//	int x;cin >> x;
	//	d.push_back(x);
	//}
	deque<int>d(n);
	for (auto& x : d)
		cin >> x;
	while (m--)
	{
		char op;cin >> op;
		if (op == 'L')
		{
			d.push_back(d.front());
			d.pop_front();
		}
		else if (op == 'R')
		{
			d.push_front(d.back());
			d.pop_back();
		}
     }
	for (auto& x : d)
		cout << x << " ";
	return 0;
	}






//给定 n 个整数和一个正整数 k。
//
//从左到右依次读入数字，每当已经读入至少 k 个数字时，输出最近 k 个数字的和。
//输入样例
//8 3
//1 3 2 5 4 6 8 7
//
//输出样例
//6 10 11 15 18 21
//
//样例解释
//窗口	窗口内元素	元素和
//第 1 个	1 3 2	6
//第 2 个	3 2 5	10
//第 3 个	2 5 4	11
//第 4 个	5 4 6	15
//第 5 个	4 6 8	18
//第 6 个	6 8 7	21
//数据范围
//\[
//	1\le k\le n\le 10 ^ 6
//		\]
//	\[
//		-10 ^ 9\le a_i\le 10 ^ 9
//			\]
//	要求
//	- 使用 deque<int>。
//	- 时间复杂度为 \(O(n)\)。
//	- 额外空间复杂度为 \(O(k)\)。
//	- 禁止每次重新遍历整个窗口求和。
//	- 使用 long long 保存总和。
//	提示
//	假设当前窗口为：
//	1 3 2
//
//	当前总和为 6。
//
//	当新数字 5 进入时，数字 1 离开。
//
//	那么新的窗口和为：
//	\[
//		6 + 5 - 1 = 10
//			\]
//	思考如何使用以下几个函数完成操作。
//	d.push_back(x);
//d.front();
//d.pop_front();
//d.size();
//
//这道题已经涉及到了滑动窗口算法，也是我们从 STL 过渡到算法学习的一道重要练习。
#include<iostream>
#include<deque>
using namespace std;
int main()
{
	int n, k;cin >> n >> k;
	deque<int>d;int sum = 0;
	while (n--)
	{
		int x;cin >> x;
		d.push_back(x);
		sum += x;
		if (d.size() == k)
		{
			cout << sum << " ";
			sum -= d.front();
			d.pop_front();
		}
	}
	return 0;
	}




//第 6 题：最大连续 K 个数字之和及其位置
//给定 n 个整数，求连续 k 个数字的最大和，并输出该区间的起始位置和结束位置。
//
//如果存在多个最大和相同的区间，输出起始位置最小的那个。
//
//下标从 1 开始。
//
//输入样例 1
//8 3
//1 3 2 5 4 6 8 7
//
//输出样例 1
//21 6 8
//
//输入样例 2
//5 2
//- 5 - 2 - 3 - 1 - 6
//
//输出样例 2
//- 4 3 4
//
//输入样例 3
//6 2
//1 5 2 4 3 4
//
//输出样例 3
//7 2 3
//
//要求
//- 使用 deque。
//- 时间复杂度 \(O(n)\)。
//- 空间复杂度 \(O(k)\)。
//- 使用 long long 保存区间和。
//- 数据范围与上一题相同。
//思考三个问题
//1. 如果所有数字都是负数，最大和能初始化为 0 吗？
//2. 如果当前读入的是第 i 个数字，那么长度为 k 的窗口起始位置是多少？
//3. 如果要求保留最早出现的最大区间，更新答案时应该使用 > 还是 >= ？
//这道题你以前接触过类似的，现在尝试用刚学的 deque 独立完成。
#include<iostream>
#include<deque>
#include<climits>
using namespace std;
int main()
{
	int n, k;cin >> n >> k;
	deque<int>d;long long sum = 0;long long max = LLONG_MIN;int mx = 0;int mn = 0;
	for(int i=1;i<=n;i++)
	{
		int x;cin >> x;
		d.push_back(x);
		sum += x;
		if (d.size() == k)
		{
		if (sum > max)
		{
			max = sum;
			mx = i;
			mn = i-k+1;
		}
			sum -= d.front();
			d.pop_front();
		}
	}
	cout << max << " " << mn << " " << mx;
	return 0;
}






//给定 n 个整数，寻找所有长度为 k 的连续区间中最小的区间和。

//要求输出：
//- 最小区间和。
//- 最小区间和出现的次数。
//- 最后一次出现该最小区间和的起始位置和结束位置。
//下标从 1 开始。
//
//输入样例 1
//7 2
//3 1 2 1 2 5 6
//
//输出样例 1
//3 3 4 5
//
//输入样例 2
//5 3
//- 2 - 3 - 1 - 2 - 3
//
//输出样例 2
//- 6 3 3 5
//
//数据范围
//\[
//	1\le k\le n\le 10 ^ 6
//		\]
//	\[
//		-10 ^ 9\le a_i\le10 ^ 9
//			\]
//	要求时间复杂度为 \(O(n)\)，额外空间复杂度为 \(O(k)\)。
#include<iostream>
#include<deque>
#include<climits>
using namespace std;
int main()
{
	int n, k;
	cin >> n >> k;
	int cnt = 0;long long sum = 0;
	deque<int>d;
	long long min =LLONG_MAX;
	int L = 0;int R = 0;
	for (int i = 1;i <= n;i++)
	{
		int x;cin >> x;
		d.push_back(x);
		sum += x;
		if (d.size() == k)
		{
			if (min > sum)
			{
				min = sum;
				cnt = 0;
			}
			if (min == sum)
			{
				cnt++;L = i - k + 1;
				R = i;
				
			}
			sum -= d.front();
			d.pop_front();
		}
	}
	cout << min << " " << cnt << " " << L << " " << R;
	return 0;
}







































