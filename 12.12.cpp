#include<iostream>
using namespace std;
bool isPalindrome(int m)
{
	if(m<2) return false;
	 for(int d=2;d*d<=m;d++)
	 { 
	 	if(m%d==0)
	 	{
	 		return false;
		 }
	 }
		 return true;
}
int makePalindrome(int n)
{
	int x=n/10;
	while(x>0)
	{
		n=n*10+x%10;
		x/=10;
	}
	return n;
}
int main()
{
	int a,b;
	cin>>a>>b;
	for(int i=1;i<=9999;i++)
	{
		if(i==10&&a<=11&&b>=11)
		cout<<11<<endl;
		int num=makePalindrome(i);
		if(num>b) break;
	if(isPalindrome(num)&&num>=a)
	cout<<num<<endl;
}return 0;
}