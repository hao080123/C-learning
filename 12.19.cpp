#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
	int n;
	cin >> n;
	vector<int>v(n);
	while(n--)
	{
		int x;
		cin >> x;
		if (x % 2 == 0)
			v.push_back(x);
	}
	sort(v.begin(), v.end());
	v.erase(unique(v.begin(), v.end()), v.end());
	while (!v.empty())
	{
		cout << v.back() << " ";
		v.pop_back();
	}
	return 0;
}


#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
	int n, m;cin >> n >> m;
	vector<vector<int>> v(n);
	for(auto&row:v)
	{
		for(int i=0;i<m;i++)
		{
			int s;
			cin >> s;
			if (s >= 60)
				row.push_back(s);
		}
	}
	for (auto& row : v)
	{
		sort(row.begin(), row.end());
		row.erase(unique(row.begin(), row.end()),row.end());
		cout << row.size() << " ";
		for (auto& x : row)
		{
			cout << x << " ";
		}
		cout << ;
	}
	return 0;
}


//输入一行字符串，统计其中英文字母和数字的总数，不统计空格。洛谷
//
//输入样例
//Hello World 123
//
//输出样例
//13
//
//考查知识点
//- getline()
//- 范围 for
//- 字符判断
//思路提示
//1. 使用 getline(cin, s) 读取整行。
//2. 遍历字符串。
//3. 遇到非空格字符时计数。
//注意思考为什么这里不能直接使用 cin >> s。
#include<iostream>
#include<string>
using namespace std;
int main()
{
	string s;
	getline(cin, s);
	int cnt = 0;
	for (auto& x : s)
	{
		if (x >= '0' && x <= 'z')
		{
			cnt++;
		}
	}
	cout << cnt << endl;
	return 0;
}


//字符串中的每个小写字母向后移动 n 位，超过 z 后重新从 a 开始。洛谷
//
//输入样例
//3
//abcxyz
//
//输出样例
//defabc
//
//考查知识点
//- ASCII 码
//- char& c
//- 取模运算 %
//-字符修改
//思路提示
//1. 将字符转换为 0～25 的数字。
//2. 加上移动的位数。
//3. 对 26 取模。
//4. 重新转换为字符。
//这道题建议使用：
//for (char& c : s)
//
//巩固你之前容易出错的引用问题。
#include<iostream>
#include<string>
using namespace std;
int main()
{
	int n;cin >> n;
	string s;
	cin >> s;
	for (char& c : s)
	{
		if (c >= 'a' && c <= 'z')
		{
			int x = c - 'a';
			x = x + n;
			x = x % 26;
			c = x + 'a';
		}
	}
	cout << s << endl;
	return 0;
}



//输入一个合法邮箱地址，分别输出用户名、邮箱服务商和顶级域名。
//
//保证邮箱格式为 用户名@服务商.顶级域名，且只有一个 @ 和一个.。
//
//输入样例
//wenhao@outlook.com
//
//输出样例
//wenhao
//outlook
//com
//
//考查知识点
//- find()
//- rfind()
//- substr()
//- 下标与长度计算
//思路提示
//1. 找到 @ 的下标。
//2. 找到.的下标。
//3. 分三段截取字符串。
//重点思考中间部分的截取长度。
//
//这道题专门巩固你刚才小测中出错的 substr()
#include<iostream>
#include<string>
using namespace std;
int main()
{
	string s;
	cin >> s;
	int pos = s.find('@');
	int pos1 = s.find('.');
	string n, r, p;
	n = s.substr(0, pos);
	r = s.substr(pos + 1, pos1-pos-1);
	p = s.substr(pos1+1);
	cout << n <<endl<< r<<endl << p;
	return 0;
}

//输入一个格式为 YYYY - MM - DD 的合法日期，分别输出年、月、日，去掉前导零，并输出年份加 1 的结果。
//
//输入样例
//2026 - 03 - 08
//
//输出样例
//2026
//3
//8
//2027
//
//考查知识点
//- substr()
//- stoi()
//- 数字与字符串转换
//思路提示
//1. 截取年份、月份、日期。
//2. 将截取出来的字符串转换为整数。
//3. 对年份进行加法操作。
//练习要求： 使用 substr() 和 stoi() 完成。
#include<iostream>
#include<string>
using namespace std;
int main()
{
	string s;
	cin >> s;
	int n, m, d, n1;
	n = stoi(s.substr(0, 4));
	m = stoi(s.substr(5, 2));
	d = stoi(s.substr(8, 2));
	n1 = n + 1;
	cout << n <<endl<< m <<endl<< d <<endl<< n1;
	return 0;
}


//模拟一个文字处理软件，支持四种操作。洛谷
//操作	含义	对应知识点
//1 str	末尾追加字符串 +=
//2 a b	从下标 a 开始保留 b 个字符	substr()
//3 a str	在下标 a 处插入字符串	insert()
//4 str	查找字符串首次出现的位置	find()
//每次操作后输出相应结果，查找失败输出 - 1。
//
//输入样例
//4
//abc
//1 def
//2 1 3
//3 1 XYZ
//4 XYZ
//
//输出样例
//abcdef
//bcd
//bXYZcd
//1
//
//思路提示
//1. 输入操作次数和初始字符串。
//2. 使用 while (n--) 控制操作次数。
//3. 使用 if - else 或 switch 区分操作类型。
//4. 每次操作都要注意原字符串的状态。
//尤其注意：
//s.substr(a, b);
//
//和
//s = s.substr(a, b);
//
//有什么区别？
#include<iostream>
#include<string>
using namespace std;
int main()
{
	int q;cin >> q;
	string s;
	cin >> s;string s2;
	while (q--)
	{
		int op;cin >> op;
		if (op==1)
		{
			string s1;cin >> s1;
			s = s + s1;
			cout << s<<endl;
		}
		else if (op==2)
		{
			int a, b;
			cin >> a >> b;
			s = s.substr(a, b);
			cout << s << endl;
		}
		else if (op==3)
		{
			int a;cin >> a;
			cin >> s2;
			s.insert(a, s2);
			cout << s << endl;
		}
		else if (op == 4)
		{
			cin >> s2;
			auto pos = s.find(s2);
			if (pos == string::npos)
				cout << "-1" << endl;
			else
				cout << pos << endl;
		}
	}
	return 0;
}

//输入一个单词和一篇文章，统计这个单词出现的次数及第一次出现的位置。
//
//要求忽略大小写，并且只统计完整单词。洛谷
//
//输入样例
//to
//To be or not to be
//
//输出样例
//2 0
//
//考查知识点
//- getline()
//- 大小写转换
//- find()
//- string::npos
//- 循环查找
//思路提示
//1. 读取单词和整篇文章。
//2. 将它们统一转换为小写。
//3. 考虑如何利用空格保证完整单词匹配。
//4. 循环查找并统计次数。
//5. 记录第一次出现的位置。
//注意 to 不能匹配 today，连续出现的两个 to 也不能漏掉。
#include<iostream>
#include<string>
using namespace std;
int main()
{
	string s1;
	string s;
	getline(cin, s1);
	getline(cin, s);
	s1 = " " + s1 + " ";
	s = " " + s + " ";
	for (auto& m : s)
	{
		if (m >= 'A' && m <= 'Z')
			m = m - 'A' + 'a';
	}
	for (auto& m : s1)
	{
		if (m >= 'A' && m <= 'Z')
			m = m - 'A' + 'a';
	}
	auto pos=s.find(s1);
	int cnt = 0;auto first = pos;
	while (pos != string::npos)
	{
		cnt++;
		pos = s.find(s1, pos + 1);
	}
	if (cnt == 0)
		cout << -1;
	else cout << cnt << " " << first;
	return 0;
}


//输入 n 名候选人的票数，输出得票最多的候选人编号及其票数。票数最多可能达到 100 位。洛谷
//
//输入样例
//3
//123456789123456789
//999999999999999999999
//1000000000000000000000
//
//输出样例
//3
//1000000000000000000000
//
//考查知识点
//- vector<string>
//-size()
//- 字典序比较
//- 大整数比较
//- 记录最大值的位置
//思路提示
//1. 使用字符串保存票数。
//2. 优先比较数字字符串的长度。
//3. 长度相同时比较字典序。
//4. 记录最大票数及候选人编号。
//这道题不要使用 stoi() 或 stoll()，因为数据可能超出整数类型的表示范围。
#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main()
{
	int n;cin >> n;
	vector<string>v(n);
	for (auto& x : v)
	{
		cin >> x;
	}
	int id = 0;
	for (int i = 1;i < n;i++)
	{
		if (v[i].size() > v[id].size())
			id = i;
		else if (v[i].size() == v[id].size())
		{
			if (v[i] > v[id])
				id = i;
		}
	}
	cout << id+1 << endl << v[id] << endl;
	return 0;
}




//给出 n 个正整数，将它们重新排列并拼接成一个尽可能大的整数。洛谷
//
//输入样例
//4
//7 13 4 246
//
//输出样例
//7424613
#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
bool cmp(const string& a,const string& b)
{
	return a + b > b + a;
}
int main()
{
	int n;cin >> n;
	vector<string>v(n);
	for (auto& x : v)
		cin >> x;
	sort(v.begin(), v.end(), cmp);
	for (auto& x : v)
		cout << x;
	return 0;
}
























































