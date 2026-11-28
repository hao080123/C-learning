/*输入一行字符串 s，只包含英文字母和空格。一个单词是由连续英文字母组成的一段。行首、行尾和单词之间都可能有多个空格。输出单词总数。

数据范围：\(1 \le |s| \le 10^4\)。

样例输入（I 和 love 之间有 3 个空格）
I   love Cpp

样例输出
3

<details>
<summary>分步提示</summary>1. 用 getline 读入整行。
2. 只在遇到一个单词的第一个字母时计数。
3. 当前字符是字母时，看看它是不是首字符，或者它的前一个字符是不是空格。访问 s[i-1] 前先确认 i > 0。*/
#include<iostream>
#include<string>
using namespace std;
int main()
{
	string s;
	getline(cin,s);int count=0;
	for(int i=0;i<s.size();i++)
	{
		if(s[i]!=' '&&(i==0||s[i-1]==' '))
		count++;
	}
	cout<<count<<'\n';
	return 0;
}


/*给定一个只含小写英文字母的字符串 s 和整数 k。找出一个长度恰好为 k 的连续片段，使其中的元音字母（a、`e`、`i`、`o`、`u`）最多。若有多个片段并列，选起点最早的。

第一行输入 s，第二行输入 k。输出最多元音数和片段起点，位置从 1 开始算。

数据范围：\(1 \le k \le |s| \le 10^5\)。

样例输入
abeciou
3

样例输出
3 5

从第 5 个字符开始的 iou 有 3 个元音。
<details>
<summary>分步提示</summary>1. 把元音看成 1，其余字母看成 0。这就变成了你练过的「长度为 k 的连续区间最大和」。
2. 先算第一个窗口，再每次右移一格，减去移出的字符对应的值，加上移入的字符对应的值。
3. 只有当前元音数严格大于历史最大值时，才更新答案。这样并列时会保留最早的起点。*/

#include<iostream>
#include<string>
using namespace std;
/*bool isVowel(char c)
{
	return c=='a'||c=='e'||c=='i'||c=='o'
	||c=='u';
}*/
int isVowel(char c)
{
	if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')
	return 1;
	else return 0;
}

int main()
{
	string s;
	cin>>s;
	int a[100000];
	int k;cin>>k;
	int m=s.size();
	for(int i=0;i<m;i++)
	/*{
		if(isVowel(s[i]))
		a[i]=1;
		else a[i]=0;
	}*/
	for(int i=0;i<m;i++)
	{
		a[i]=isVowel(s[i]);
	}
	int max=0;int r=0;int sum=0;
	for(int i=0;i<k;i++)
	sum+=a[i];
	max=sum;
	for(int i=1;i<=m-k;i++)
	{
		sum-=a[i-1];
		sum+=a[i+k-1];
	
	if(sum>max) 
	{
	max=sum;
	r=i;
	}}
	cout<<max<<" "<<r;
    return 0;
}






























