/*(给定一个长度为 n 的数组，把下标 l 到 r 之间的元素原地反转，包含两端。下标从 0 开始。
- 函数 void reverseRange(int *a, int l, int r)
- 样例 a = [1, 2, 3, 4, 5, 6]，l = 1，r = 4，输出 1 5 4 3 2 6。
- 提示 两个指针分别指向 a + l 和 a + r，交换它们指向的值，再向中间移动。想一想，当两个指针相遇时还需要交换吗？*/
#include<iostream>
using namespace std;
void reverseRange(int *a,int l,int r)
{
	for(int *p1=a+l,*p2=a+r;p1<p2;p1++,p2--)
	{
		int t=*p1;*p1=*p2;*p2=t;
	}
}
int main()
{
	int a[100000];
	int n;cin>>n;
	for(int *p=a;p<a+n;p++)
	cin>>*p;
	int l,r;cin>>l>>r;
	reverseRange(a,l,r);
	for(int *p=a;p<a+n;p++)
	cout<<*p<<" ";
	return 0;
}

/*从左到右用指针遍历数组。找到 target 时返回它第一次出现的地址，找不到就返回 nullptr。由 main 输出对应下标，找不到时输出 -1。
- 函数 int *findFirst(int *a, int n, int target)
- 样例 a = [4, 7, 2, 7, 9]，target = 7，输出 1。
- 提示 *p 是当前元素的值，p 是它的地址。拿到函数返回的地址后，可以用它减去数组首地址来得到下标。*/
#include<iostream>
using namespace std;
void findFirst(int *a,int n,int target)
{
	int t;
	for(int *p=a;p<a+n;p++)
	{
		if(*p==target)
		{
		t=p-a;
		cout<<t;
		break;
		}
		
	}cout<<"-1";
	
}

int main()
{
	int n;
	cin>>n;
	int a[100000];
	for(int *p=a;p<a+n;p++)
	cin>>*p;
	int target;cin>>target;
	findFirst(a,n,target);
	return 0;
}*/

/*给定一个从小到大排列的数组，每个不同的值只保留一次。用快慢指针原地修改数组，返回去重后的长度 k。输出 k 和数组的前 k 个元素。
- 函数 int removeDuplicates(int *a, int n)
- 样例 a = [1, 1, 2, 2, 2, 4, 5, 5]，输出长度 4，保留 1 2 4 5。
- 提示 和你做过的「移动零」一样，一个指针负责读，另一个负责写。这次每读到一个数，判断它是否和上一个保留的数相同。*/
#include<iostream>
using namespace std;
void removeNum(int *a,int n)
{
	int *p2=a;p2++;
	for(int *p1=a+1;p1<a+n;p1++)
	{
		if(*p1!=*(p1-1))
		{
			*p2=*p1;
			p2++;
		}
}
	cout<<p2-a<<endl;
	for(int *p=a;p<p2;p++)
	cout<<*p;
}
int main()
{
	int n;cin>>n;
	int a[100000];
	for(int *p=a;p<a+n;p++)
	cin>>*p;
	removeNum(a,n);
	return 0;
 	}


/*输入一个 3 × 4 的整型数组，用行指针逐行遍历。输出总和最大的一行的行号与总和，行号从 0 开始。并列时取最早的一行，元素可以是负数。
- 函数 int maxSumRow(int (*a)[4])，返回行号。
- 样例 三行分别是 [1, 0, 2, 1]、[2, 3, 1, 0]、[4, 0, 1, 1]，输出 1 6。
- 提示 a + 1 前进一整行，*a 是当前行。可以先算出第 0 行的和，再拿后面的行和它比较。8?*/
#include<iostream>
using namespace std;
int maxSumRow(int (*a)[4],int &Sum)
{
	int max=0;int r=0;
	for(int (*p)[4]=a;p<a+3;p++)
	{
		Sum=0;
		for(int j=0;j<4;j++)
		{
			Sum+=(*p)[j];
			if(Sum>max)
			{
				max=Sum;
				r=p-a;
			}
		}
	}
	return r;
}
int main()
{
	int a[3][4];int Sum=0;
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<4;j++)
		cin>>a[i][j];
	}
	cout<<maxSumRow(a,Sum)<<" "<<Sum;
	return 0;
}








































