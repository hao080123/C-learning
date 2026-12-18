#include<vector>
#include<iostream>
#include<algorithm>
using namespace std;
void myPrint(int val)
{
	cout << val  << endl;
}
void test01()
{
	vector<int> v;
	v.push_back (10);
	v.push_back (20);
	v.push_back (30);
	v.push_back (40);
	vector<int>::iterator pBegin = v.begin();
	vector<int>::iterator pEnd = v.end();
	
	//第一种
	 while (pBegin != pEnd)
	{
		cout << *pBegin << endl;
		pBegin++;
	}
	/*第二种
	for (vector<int>::iterator it = v.begin();it != v.end();it++)
	{
		cout << *it << endl;
	}*/
	//第三种 使用STL提供标准遍历算法 头文件 algorithm
	 //for_each(v.begin(), v.end(), myPrint);

}
	int main()
	{
		test01();
		system("pause");
		return 0;
	}