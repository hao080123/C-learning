/*小鱼最近被要求参加一个数字游戏，要求它把看到的一串数字 a
i
​
 （长度不一定，以 0 结束），记住了然后反着念出来（表示结束的数字 0 就不要念出来了）。这对小鱼的那点记忆力来说实在是太难了，你也不想想小鱼的整个脑袋才多大，其中一部分还是好吃的肉！所以请你帮小鱼编程解决这个问题。

输入格式
一行内输入一串整数，以 0 结束，以空格间隔。

输出格式
一行内倒着输出这一串整数，以空格间隔。

输入输出样例
输入 #1复制

3 65 23 5 34 1 30 0
输出 #1复制

30 1 34 5 23 65 3
说明/提示
数据规模与约定
对于 100% 的数据，保证 0≤a
i
​
 ≤2
31
 −1，数字个数不超过 100，有且仅有末尾的一个数字是 0。
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
	vector<int>v;
	int x;
	while (cin >> x && x != 0)
		v.push_back(x);
	reverse(v.begin(), v.end());
	for (auto& x : v)
	{
		if(x!=0)
		cout << x << " ";
	}
	return 0;
}*/

/*有 n(n≤2×10
6
 ) 名同学陆陆续续进入教室。我们知道每名同学的学号（在 1 到 10
9
  之间），按进教室的顺序给出。上课了，老师想知道第 i 个进入教室的同学的学号是什么（最先进入教室的同学 i=1），询问次数不超过 10
5
  次。

输入格式
第一行 2 个整数 n 和 m，表示学生个数和询问次数。

第二行 n 个整数，表示按顺序进入教室的学号。

第三行 m 个整数，表示询问第几个进入教室的同学。

输出格式
输出 m 个整数表示答案，用换行隔开。

输入输出样例
输入 #1复制

10 3
1 9 2 60 8 17 11 4 5 14
1 5 9
输出 #1复制

1
8
5
#include<iostream>
#include<vector>
using namespace std;
int main()
{
	int n, m;
	cin >> n >> m;
	vector<int>v(n);

	for (auto& x : v)
		cin >> x;
	for (int i = 0;i < m;i++)
	{
		int k;
		cin >> k;
		cout << v[k - 1] << endl;
	}
	return 0;
}*/
/*明明想在学校中请一些同学一起做一项问卷调查，为了实验的客观性，他先用计算机生成了 N 个 1 到 1000 之间的随机整数 (N≤100)，对于其中重复的数字，只保留一个，把其余相同的数去掉，不同的数对应着不同的学生的学号。然后再把这些数从小到大排序，按照排好的顺序去找同学做调查。请你协助明明完成“去重”与“排序”的工作。

输入格式
输入有两行，第 1 行为 1 个正整数，表示所生成的随机数的个数 N。

第 2 行有 N 个用空格隔开的正整数，为所产生的随机数。

输出格式
输出也是两行，第 1 行为 1 个正整数 M，表示不相同的随机数的个数。

第 2 行为 M 个用空格隔开的正整数，为从小到大排好序的不相同的随机数。

输入输出样例
输入 #1复制

10
20 40 32 67 40 20 89 300 400 15
输出 #1复制

8
15 20 32 40 67 89 300 400
说明/提示
NOIP 2006 普及组 第一题
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
	int n;cin >> n;
	vector<int>v(n);
	for (int& x : v)
		cin >> x;
	sort(v.begin(), v.end());
	v.erase(unique(v.begin(), v.end()), v.end());
	cout << v.size() << endl;
	for (int& x : v)
		cout << x << " ";
	return 0;
}*/

/*输入 n 个不大于 10
5
  的正整数。要求全部储存在数组中，去除掉不是质数的数字，依次输出剩余的质数。

输入格式
第一行输入一个正整数 n，表示整数个数。

第二行输入 n 个正整数 a
i
​
 ，以空格隔开。

输出格式
输出一行，依次输出 a
i
​
  中剩余的质数，以空格隔开。

输入输出样例
输入 #1复制

5
3 4 5 6 7
输出 #1复制

3 5 7
说明/提示
数据保证，1≤n≤100，1≤a
i
​
 ≤10
5
 。
#include<iostream>
#include<vector>
using namespace std;
bool isprime(int x)
{
	if (x < 2) return false;

	for (int i = 2;i * i <= x;i++)
	{
		if (x % i == 0)
		return false;
	}
	return true;

}
int main()
{
	int n;cin >> n;
	vector<int>v(n);
	for (int& x : v)
		cin >> x;
	for (int& x : v)
	{
		if (isprime(x))
			cout << x << " ";
	}

	return 0;
}*/

//11
// ）都可以按照这样的方式比变成 1，所以被称为“冰雹猜想”。例如当 n 是 20，变化的过程是 20→10→5→16→8→4→2→1。
//
//根据给定的数字，验证这个猜想，并从最后的 1 开始，倒序输出整个变化序列。
//
//输入格式
//输入一个正整数 n。
//
//输出格式
//输出若干个由空格隔开的正整数，表示从最后的 1 开始倒序的变化数列。
//
//输入输出样例
//输入 #1复制给出一个正整数 n，然后对这个数字一直进行下面的操作：如果这个数字是奇数，那么将其乘 3 再加 1，否则除以 2。经过若干次循环后，最终都会回到 1。经过验证很大的数字（7×10 
//
//
//20
//输出 #1复制
//
//1 2 4 8 16 5 10 20
//说明/提示
//数据保证，1≤n≤100。
/*#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool isprime(int x)
{
		if (x < 2)return false;
	for (int i = 2;i * i <=x;i++)
	{
		if ((x) % i == 0)
			return false;
	}
	return true;
}
int main()
{
	int n;cin >> n;
	vector<int>v(n);
	for (auto& x : v)
		cin >> x;
	for (auto it = v.begin();it != v.end();)
	{
		if (!isprime(*it))
			it = v.erase(it);
		else
			it++;
	}
	for (auto& x : v)
		cout << x << " ";
	return 0;
}*/


/*n(n≤100) 名同学参加歌唱比赛，并接受 m(m≤20) 名评委的评分，评分范围是 0 到 10 分。这名同学的得分就是这些评委给分中去掉一个最高分，去掉一个最低分，剩下 m−2 个评分的平均数。请问得分最高的同学分数是多少？评分保留 2 位小数。

输入格式
第一行两个整数 n,m。
接下来 n 行，每行各 m 个整数，表示得分。

输出格式
输出分数最高的同学的分数，保留两位小数。

输入输出样例
输入 #1复制

7 6
4 7 2 6 10 7
0 5 0 10 3 10
2 6 8 4 3 6
6 3 6 7 5 8
5 9 3 3 8 1
5 9 9 3 2 0
5 8 0 4 1 10
输出 #1复制

6.00
#include<iostream>
#include<vector>
#include<algorithm>
#include<iomanip>
using  namespace std;
int main()
{
	int n, m;
	cin >> n >> m;
	vector<vector<int>> v(n, vector<int>(m));
	for (auto& row : v)
	{
		for (int& x : row)
			cin >> x;
	}
	double max = 0;
	for (auto& row:v)
	{
		sort(row.begin(), row.end());
		int sum = 0;double averge = 0;
		for (auto& x : row)
		{
			sum += x;
		}
		   sum -= row.front()+row.back();
		   averge = 1.0 * sum / (m - 2);
			if (averge > max)
				max = averge;

	}
	cout <<fixed<<setprecision(2)<< max << endl;
	return 0;
}*/


/*#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
	int n;cin >> n;
	vector<int>v;
	v.push_back(n);
	while (n!=1)
	{
		if (n % 2 == 0)
			n /= 2;
		else n = n * 3 + 1;
		v.push_back(n);
	}
	while (!v.empty())
	{
		cout << v.back() << " ";
		v.pop_back();
	}
	return 0;
}*/


/*题目描述
某班有 n 名学生，输入他们的考试成绩，删除所有低于 60 分的成绩，保留其余成绩的原始顺序。

输出及格人数和所有及格成绩。
输入样例
10
85 45 32 60 90 55 78 20 100 59

输出样例
5
85 60 90 78 100

数据范围
- \(1\le n\le 1000\)
- \(0\le a_i\le 100\)
练习要求
- 使用 vector<int> 存储数据。
- 使用范围 for 输入数据。
- 使用迭代器和 erase() 删除元素。
- 不能创建第二个容器。
- 使用 size() 获取及格人数。
解题思路
1. 创建长度为 n 的 vector。
2. 输入所有成绩。
3. 使用迭代器遍历。
4. 如果成绩低于 60，删除当前元素。
5. 否则迭代器向后移动。
6. 输出剩余元素个数及成绩。
注意： 样例中的 45 和 32 是连续两个需要删除的元素，重点检查你的代码是否会漏删。
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
	int n;
	cin >> n;
	vector<int>v(n);
	for (auto& x : v)
	{
		cin >> x;
	}
	for (auto it = v.begin();it != v.end();)
	{
		if ((*it) < 60)
			it = v.erase(it);
		else it++;
	}
	cout << v.size() << endl;
	for (auto& x : v)
		cout << x << " ";
	return 0;
}*/

题目描述
输入 n 个正整数，按照以下规则处理：
1. 删除所有奇数。
2. 删除重复数字，每个数字只保留一个。
3. 将剩余数字从大到小输出。
4. 第一行输出剩余数字的个数。
输入样例
12
8 3 6 2 8 7 10 6 4 3 12 2

输出样例
6
12 10 8 6 4 2

数据范围
- \(1\le n\le 1000\)
- \(1\le a_i\le 10 ^ 5\)
练习要求
必须尝试使用以下 STL 函数：
push_back()
sort()
unique()
erase()
size()
back()
pop_back()
empty()

不使用 set 和 reverse()。
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
//bool isprime(int x)
//{
//	if (x % 2 != 0)
//		return true;
//	else return false;
//}
int main()
{
	int n;cin >> n;
	vector<int>v;
	//for (int i=0;i<n;i++)
	while (n--)
	{
		int x;cin >> x;
		if (x % 2 == 0)
			v.push_back(x);
	}
	//for (auto it =v.begin() ; it!=v.end();)
	//{
	//	if (isprime(*it))
	//	{
	//		it = v.erase(it);
	//	}
	//	else it++;
 //   }
	sort(v.begin(), v.end());
	v.erase(unique(v.begin(), v.end()), v.end());
	cout << v.size() << endl;
	while (!v.empty())
	{
		cout << v.back() << " ";
		v.pop_back();
	}
	return 0;
}
