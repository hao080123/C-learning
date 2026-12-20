//#include<iostream>
//#include<algorithm>
//#include<vector>
//#include<numeric>
//using namespace std;
//int  main()
//{
//	vector<int>v = { 3,5,2,8,5,1 };
	/*auto it = max_element(v.begin(), v.end());
	cout << it-v.begin();
	cout << *it;*/
	//cout << *max_element(v.begin(), v.end());
	
	
	//int sum = accumulate(v.begin(), v.end(), 0);
	//cout << sum;


	//cout << count(v.begin(), v.end(), 5);
	//string s = "banana";
	//cout << count(s.begin(), s.end(), 'a');


	//auto it = find(v.begin(), v.end(), 5);
	//if (it != v.end())
	//{
	//	cout << "找到了";
	//	cout << it - v.begin();
	//}
	//else
	//{
	//	cout << "没找到";
	//}
//	return 0;
//}
//
//
//
//#include<iostream>
//#include<algorithm>
//#include<vector>
//#include<numeric>
//using namespace std;
//int main()
//{
//	int n;cin >> n;
//	int k;cin >> k;
//	vector<int>v(n);
//	for (auto& x : v)
//		cin >> x;
//	auto it = max_element(v.begin(), v.end());
//	cout << *it << it - v.begin() << endl;
//	auto it1 = min_element(v.begin(), v.end());
//	cout << *it1 << it1 - v.begin() << endl;
//	cout << accumulate(v.begin(), v.end(), 0LL);
//	cout << count(v.begin(), v.end(), k);
//	auto it2 = find(v.begin(), v.end(), k);
//	if (it2 != v.end())
//		cout << it2 - v.begin() << endl;
//	else
//		cout << "-1" << endl;
//	return 0;
//}


//给定平面上的 n 个点，每个点包含横坐标 x 和纵坐标 y。
//
//请按照以下规则进行排序：
//1. 优先按照横坐标从小到大排序。
//2. 横坐标相同时，按照纵坐标从小到大排序。
//3. 输出排序后的所有坐标。
//输入样例
//6
//3 2
//1 5
//2 4
//1 3
//3 1
//2 2
//
//输出样例
//1 3
//1 5
//2 2
//2 4
//3 1
//3 2
//
//数据范围
//- \(1\le n\le10 ^ 5\)
//- \(-10 ^ 9\le x, y\le10 ^ 9\)
//练习要求
//- 使用 vector<pair<int, int>>。
//- 使用范围 for 输入、输出。
//- 使用 sort()。
//- 不使用结构体。
//- 不编写自定义 cmp 函数。
//思路提示
//pair 本身就支持比较，默认比较规则是：
//- 优先比较 first。
//- first 相同时比较 second。
//思考一下，这和题目的排序要求有什么关系？
//#include<iostream>
//#include<algorithm>
//#include<vector>
//#include<utility>
//using namespace std;
//int main()
//{
//	int n;cin >> n;
//	vector<pair<int, int>>v(n);
//	for (auto& [x,y] : v)
//	{
//		cin >> x >> y;
//	}
//	sort(v.begin(), v.end());
//	for (auto& [x, y] : v)
//		cout << x << " " << y << endl;
//	return 0;
//
//}


//某班有 n 名学生，每名学生拥有一个学号和一个成绩，学号互不相同。
//
//请完成以下操作：
//1. 按照成绩从高到低排序。
//2. 成绩相同时，按照学号从小到大排序。
//3. 输出排序后的学号和成绩。
//4. 输出最高分、最低分以及所有学生的成绩总和。
//5. 输出各分数段的人数。
//分数段划分如下：
//分数	等级
//90～100	优秀
//80～89	良好
//70～79	中等
//60～69	及格
//0～59	不及格
//输入样例
//6
//1003 85
//1001 95
//1005 60
//1002 95
//1004 72
//1006 45
//
//输出样例
//1001 95
//1002 95
//1003 85
//1004 72
//1005 60
//1006 45
//95 45 452
//2 1 1 1 1
//
//最后一行按照优秀、良好、中等、及格、不及格的顺序输出人数。
//数据范围
//- \(1\le n\le10 ^ 5\)
//- \(1\le id\le10 ^ 9\)
//- \(0\le score\le100\)
//练习要求
//尝试使用以下知识点：
//- vector<pair<int, int>>
//-自定义 cmp
//- sort()
//- fill()
//- 范围 for
//- front()、back()
//#include<iostream>
//#include<algorithm>
//#include<vector>
//#include<utility>
//using namespace std;
//bool cmp(const pair<int, int>& a, const pair<int, int>& b)
//{
//	if (a.second != b.second)
//		return a.second > b.second;
//	else
//		return a.first < b.first;
//}
//int main()
//{
//	int n;cin >> n;int sum = 0;
//	vector < pair < int, int>>v(n);
//	for (auto& [id, score] : v)
//		cin >> id >> score;
//	sort(v.begin(), v.end(), cmp);
//	for (auto& [id, score] : v)
//	{
//		cout << id << " " << score << '\n';
//		sum += score;
//	}
//		cout << v.front().second << " " << v.back().second <<" "<<sum<< '\n';
//		int cnt[5];
//		fill(cnt, cnt + 5, 0);
//		for (auto& [id, score] : v)
//		{
//			if (score >= 90)
//				cnt[0]++;
//			else if (score >= 80)
//				cnt[1]++;
//			else if (score >= 70)
//				cnt[2]++;
//			else if (score >= 60)
//				cnt[3]++;
//			else cnt[4]++;
//		}
//		for (int x:cnt)
//			cout << x<<" ";
//		return 0;
//}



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
	vector<int>m(n);m= v;
	sort(v.begin(), v.end());
	v.erase(unique(v.begin(), v.end()), v.end());
	if (v.size() < 2)
	{
		cout << -1;
		return 0;
	}
	int second = v[v.size() - 2];
	int cnt = count(m.begin(), m.end(),second );
	cout << second << " " << cnt;
	return 0;
}



































