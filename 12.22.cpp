#include<iostream>
#include<set>
using namespace std;
int main()
{
	int n;cin >> n;
	set<int>v;
	while(n--)
	{
		int x;cin >> x;
		v.insert(x);
	}             
	for (auto& x : v)
		cout << x<<" ";
	return 0;
}


#include<iostream>
#include<set>
using namespace std;
int main()
{
	multiset<int> s = { 1,2,3,2,3,2 };
	s.erase(1);
	for (int x : s) cout << x;
	return 0;
}




//输入 n 个整数，完成以下操作：
//1. 删除重复数字。
//2. 按照从小到大的顺序输出。
//3. 输出不同数字的个数。
//4. 输出最大值和最小值。
//输入样例
//10
//5 3 8 2 3 5 9 1 8 6
//
//输出样例
//1 2 3 5 6 8 9
//7
//9 1
//
//数据范围
//- \(1\le n\le10 ^ 5\)
//- \(-10 ^ 9\le a_i\le10 ^ 9\)
//练习要求
//- 使用 set<int>。
//- 禁止使用 sort()、unique()。
//- 使用范围 for 输出。
//- 使用迭代器获取最大值和最小值。
#include<iostream>
#include<algorithm>
#include<set>
using namespace std;
int main()
{
	int n;cin >> n;
	set<int>v;int x;
	while (n--)
	{
		int x;cin >> x;
		v.insert(x);
	}
	for (auto& x : v)
		cout << x << " ";
	cout <<endl<< v.size() << endl;
	cout << *v.rbegin() << " " << *v.begin();
	return 0;	
}



//
//初始有一个空集合，接下来进行 n 次操作。
//操作	含义
//1 x	插入数字 x
//2 x	删除数字 x，不存在则忽略
//3 x	查询 x 是否存在，存在输出 YES，否则输出 NO
//4	输出当前集合的元素个数
//集合中不允许存在重复数字。
//输入样例
//9
//1 5
//1 3
//1 5
//4
//3 5
//2 5
//3 5
//1 8
//4
//
//输出样例
//2
//YES
//NO
//2
//
//数据范围
//\(1\le n\le10 ^ 5\)
//考查知识点
//insert()
//erase()
//count()
//find()
//size()
//
//提示：可以使用 while (n--) 配合 if - else 或 sw
#include<iostream>
#include<set>
#include<algorithm>
using namespace std;
int main()
{
	set<int>s;
	int n;cin >> n;
	while (n--)
	{
		int op;cin >> op;
		if (op == 1)
		{
			int x;cin >> x;
			s.insert(x);
		}
		else if (op == 2)
		{
			int x;cin >> x;
			s.erase(x);
		}
		else if (op == 3)
		{
			int x;cin >> x;
			auto it = s.find(x);
			if (it != s.end())
				cout << "YES";
			else  cout << "NO";
		}
		else
			cout << s.size();
	}
	return 0;
}




//仓库中有许多商品，每个商品用一个整数编号表示，相同编号的商品可以有多个。
//
//初始仓库为空，进行 n 次操作。
//操作	含义
//1 x	添加一件编号为 x 的商品
//2 x	删除一件编号为 x 的商品
//3 x	删除所有编号为 x 的商品
//4 x	查询编号为 x 的商品数量
//5	查询仓库中商品总数
//如果要删除的商品不存在，忽略该操作。
//输入样例
//11
//1 5
//1 5
//1 5
//1 3
//4 5
//2 5
//4 5
//5
//3 5
//4 5
//5
//
//输出样例
//3
//2
//3
//0
//1
//
//数据范围
//\(1\le n\le5000\)
//思路提示
//这道题专门针对你刚才小测中出错的知识点。
//
//重点区分：
//s.erase(x);
//
//和
//auto it = s.find(x);
//
//if (it != s.end())
//s.erase(it);
//
//同时区分 size() 和 count()。
#include<iostream>
#include<set>
#include<algorithm>
using namespace std;
int main()
{
	multiset<int>s;
	int n;cin >> n;
	while (n--)
	{
		int op;cin >> op;
		if (op == 1)
		{
			int x;cin >> x;
			s.insert(x);
		}
		else if (op == 2)
		{
			int x;cin >> x;
			auto it = s.find(x);
			s.erase(it);
		}
		else if (op == 3)
		{
			int x;cin >> x;
			s.erase(x);
		}
		else if (op == 4)
		{
			int x;cin >> x;
			cout << s.count(x);
		}
		else cout << s.size();
	}
	return 0;
}





//有一个成绩管理系统，允许多名学生成绩相同。初始没有成绩，进行 n 次操作。
//操作	含义
//1 x	添加一个成绩
//2	删除一个最低分
//3	删除一个最高分
//4	输出当前最高分、最低分及成绩总数
//如果集合为空，删除操作直接忽略，查询操作输出 Empty。
//输入样例
//10
//1 80
//1 90
//1 90
//1 60
//4
//3
//4
//2
//4
//3
//
//输出样例
//90 60 4
//90 60 3
//90 80 2
//
//数据范围
//\(1\le n\le10 ^ 5\)
//思路提示
//- 使用 multiset。
//- 使用 empty() 防止空集合操作。
//- 删除最低分可以使用 s.begin()。
//- 删除最高分可以使用 prev(s.end())。
//这里补充一个新知识点，建议引入 <iterator>。
//prev(s.end())
//
//表示获取尾后迭代器的前一个位置，也就是最后一个元素的迭代器。
#include<iostream>
#include<algorithm>
#include<set>
using namespace std;
int main()
{
	multiset<int>s;
	int n;cin >> n;
	while (n--)
	{
		int op;cin >> op;
		if (op == 1)
		{
			int x;cin >> x;
			s.insert(x);
		}
		if (op == 2)
		{
			s.erase(s.begin());
		}
		if (op == 3)
		{
			s.erase(prev(s.end()));
		}
		if (op == 4)
		{
			if (s.empty())
				cout << "Empty";
			else cout << *s.rbegin() << " " << *s.begin() << " " << s.size();
		}
	}
	return 0;
}




//输入 n 个整数，删除所有重复出现的数字，每个数字只保留第一次出现的位置。
//
//要求保持原来的出现顺序。
//输入样例
//10
//5 3 5 2 8 3 1 2 9 8
//
//输出样例
//5 3 2 8 1 9
//
//数据范围
//\(1\le n\le10 ^ 5\)
//练习要求
//- 使用 unordered_set。
//- 禁止使用 sort()。
//- 尝试使用 insert(x).second。
//- 尽量达到平均 O(n) 时间复杂度。
//思考一下，为什么不能等所有数据都插入集合后，再通过范围 for 遍历集合输出？
#include<iostream>
#include<unordered_set>
using namespace std;
int main()
{
	int n;cin >> n;
	unordered_set<int>s;
	while (n--)
	{
		int x;cin >> x;
		if (s.insert(x).second)
			cout << x << " ";
	}
	return 0;
}




//这就是前天给你安排的挑战题，现在可以使用哈希集合重新思考了。
//
//输入 n 个无序整数，找出最长的连续整数序列，重复数字只计算一次。
//
//如果存在多个长度相同的最长序列，输出起始数字最小的序列。
//输入样例
//12
//100 4 200 1 3 2 2 7 8 9 10 20
//
//输出样例
//4
//1 2 3 4
//
//数据范围
//- \(1\le n\le10 ^ 5\)
//- \(-10 ^ 9\le a_i\le10 ^ 9\)
//思路提示
//1. 使用 unordered_set 存储所有数字。
//2. 遍历集合中的每个数字 x。
//3. 判断 x - 1 是否存在。
//4. 如果不存在，说明 x 是一段连续序列的起点。
//5. 不断判断 x + 1、x + 2 等数字是否存在。
//6. 更新最长长度和起始数字，注意长度相同时的处理。
//这道题尝试不排序，实现平均 O(n) 时间复杂度。
#include<iostream>
#include<algorithm>
#include<unordered_set>
using namespace std;
int main()
{
	int n;
	cin >> n;
	int pos;
	unordered_set<int>s;
	while (n--)
	{
		int x;cin >> x;
		s.insert(x);
	}
		int maxlen = 0;
		for (int x : s)
		{
			int len = 1;
			if (!s.count(x - 1))
			{
				while (s.count(pos + len))
					len++;
			}
			if (maxlen < len||(len==maxlen&&x<pos)) {
				maxlen = len;
				pos = x;
			}
		}
		cout << maxlen << endl;
	for (int i = pos;i < pos + maxlen;i++)
	{
		cout << i << " ";
	}
	return 0;
}





























