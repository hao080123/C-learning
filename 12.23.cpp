//输入 n 个整数，统计每个数字出现的次数，按照数字从小到大的顺序输出。
//输入样例
//10
//5 3 5 2 8 3 5 1 2 3
//
//输出样例
//1 1
//2 2
//3 3
//5 3
//8 1
//
//数据范围
//- \(1\le n\le10 ^ 5\)
//- \(-10 ^ 9\le a_i\le10 ^ 9\)
//练习要求
//- 使用 map<int, int>。
//- 使用结构化绑定遍历。
//- 不使用 sort()。
//- 不使用额外数组。
#include<iostream>
#include<map>
using namespace std;
int main()
{
	int n;cin >> n;
	map<int, int>mp;
	while (n--)
	{
		int x;cin >> x;
		mp[x]++;
	}
	//for (const auto& x: mp)
	//{
	//	cout << x.first << " " << x.second << endl;
	//}
	for (const auto& [num, cnt] : mp)
	{
		cout << num << " " << cnt << endl;
	}
	return 0;
}

//输入 n 个由小写英文字母组成的单词，找出出现次数最多的单词。
//
//如果多个单词出现次数相同，输出字典序最小的单词。
//输入样例
//8
//apple banana cat apple dog banana cat apple
//
//输出样例
//apple 3
//
//数据范围
//- \(1\le n\le10 ^ 5\)
//- 每个单词长度不超过 30。
//思路提示
//1. 使用 map<string, int> 统计单词出现次数。
//2. 遍历 map，维护最大出现次数。
//3. 记录对应的单词。
//思考一下，利用 map 自动按照键排序的特点，更新最大值时使用 > 还是 >= ？
#include<iostream>
#include<map>
using namespace std;
int main()
{
	int n;cin >> n;
	map<string, int>mp;
	while (n--)
	{
		string s;
		cin >> s;
		mp[s]++;
	}
	auto pos = mp.begin();
	for (auto it=mp.begin();it!=mp.end();it++)
	{
		if (it->second > pos->second)
			pos = it;
	}
	cout << pos->first << " " << pos->second;
	return 0;
}




//始成绩表为空，接下来进行 n 次操作。
//操作	含义
//1 name score	添加学生成绩，已经存在则覆盖
//2 name	查询成绩，不存在输出 - 1
//3 name	删除学生，不存在则忽略
//4	输出当前学生总人数
//输入样例
//10
//1 Tom 90
//1 Jack 85
//2 Tom
//1 Tom 100
//2 Tom
//4
//3 Jack
//2 Jack
//2 Alice
//4
//
//输出样例
//90
//100
//2
//- 1
//- 1
//1
//
//数据范围
//- \(1\le n\le10 ^ 5\)
//- 成绩范围为 0～100。
//练习要求
//使用 unordered_map<string, int> 完成。
//
//特别注意： 查询不存在的学生时，不能导致学生总人数增加。
//
//这道题重点考查刚才第⑤道小测的知识点。
#include<iostream>
#include<map>
using namespace std;
int main()
{
	int n;cin >> n;
	map<string, int>mp;
	while (n--)
	{
		int op;cin >> op;
		if (op == 1)
		{
			string s;cin >> s;
			int x;cin >> x;
			mp[s] = x;
		}
		
		if (op == 2)
		{
			string s;cin >> s;
			auto it = mp.find(s);
			if (it == mp.end())
			{
				cout << -1 << endl;
			}
			else cout << it->second;
		}
			if (op == 3)
			{
				string s;cin >> s;
				mp.erase(s);
			}
			if (op == 4)
			{
				cout << mp.size() << endl;
			}
		}
	return 0;
}

//给定 n 个整数和一个目标值 k，判断是否存在两个不同位置的元素，使它们的和等于 k。
//
//如果存在，输出这两个元素的下标，下标从 0 开始。若存在多组答案，输出任意一组即可；不存在则输出 - 1。
//输入样例
//5 9
//2 7 11 15 3
//
//输出样例
//0 1
//
//数据范围
//- \(2\le n\le10 ^ 5\)
//- \(-10 ^ 9\le a_i, k\le10 ^ 9\)
//思路提示
//你以前可能会使用两层 for 循环枚举，但这道题的数据范围较大。
//
//尝试使用哈希表，将时间复杂度优化到平均 O(n)。
//
//假设当前数字是 x，那么需要寻找的另一个数字就是：
//\[
//	y = k - x
//		\]
//	用 unordered_map<int, int> 存储之前出现过的数字及其下标。
//
//	重点思考：应该先查询还是先插入？如何避免同一个元素与自己配对？
#include<iostream>
#include<unordered_map>
using namespace std;
int main()
{
	int n, k;cin >> n >> k;
	unordered_map<int, int>mp;
	for (int i = 0;i < n;i++)
	{
		int x;cin >> x;
		int a = k - x;
		auto it = mp.find(a);
		if (it != mp.end())
		{
			cout << it->second << " " << i;
		}
		mp[x] = i;
	}
	return 0;	
}

//题目描述
//给定 n 个整数和目标值 k，统计满足以下条件的下标对数量：
//\[
//	a_i + a_j = k, \quad i < j
//		\]
//	输入样例
//	6 6
//	1 5 2 4 3 3
//
//	输出样例
//	3
//
//	符合要求的组合有：
//	- \(1 + 5 = 6\)
//	- \(2 + 4 = 6\)
//	- \(3 + 3 = 6\)
//	输入样例 2
//	5 4
//	2 2 2 2 2
//
//	输出样例 2
//	10
//
//	数据范围
//	- \(1\le n\le10 ^ 5\)
//	- \(-10 ^ 9\le a_i, k\le10 ^ 9\)
//	思路提示
//	和第 4 题类似，只是这次哈希表中保存的是每个数字已经出现的次数。
//
//	特别注意答案可能超过 int 的范围。
#include<iostream>
#include<unordered_map>
using namespace std;
int main()
{
	int n, k;cin >> n >> k;
	long long cnt = 0;
	unordered_map<int, int>mp;
	for (int i = 0;i < n;i++)
	{
		int x;cin >> x;
		int a = k - x;
		auto it = mp.find(a);
		if (it != mp.end())
			cnt+=it->second;
		mp[x] ++;
	}
	cout << cnt;
	return 0;
}
//两数之和，输出下标
//auto it = mp.find(k - x);
//
//if (it != mp.end())
//{
//	cout << it->second << " " << i;
//	return 0;
//}
//
//mp[x] = i;
//
//② 两数之和，统计数对数量
//auto it = mp.find(k - x);
//
//if (it != mp.end())
//cnt += it->second;
//
//mp[x]++;

































































