/*在二维平面上有 n 个点，每个点包含横坐标 x 和纵坐标 y。请按照这些点到原点 (0,0) 的欧几里得距离从小到大进行排序。如果距离相同，按 x 坐标从小到大排序。

Input

第一行，一个正整数 n（1 <= n <= 50000）。

接下来 n 行，每行两个整数 x, y（-10000 <= x, y <= 10000）。

Output

输出排序后的 x 和 y。

Sample Input

3

3 4

1 1

0 5

Sample Output

1 1

3 4

0 5

Hint

(1)为了避免浮点数精度误差，在结构体排序比较时，直接比较距离的平方（即 ）即可。

(2)距离平方可能会超过 int 范围，建议使用 long long。*/
#include<algorithm>
#include<iostream>
using namespace std;
typedef struct xx{int x;int y;}A;
bool cmp( A m, A n)
{
  long long num1=m.x*m.x+m.y*m.y;
  long long num2=n.x*n.x+n.y*n.y;
  if(num1!=num2)
    return num1<num2;
  else
   return  m.x<n.x;
  
}

int main()
{
  int n;cin>>n;
 A a[100000];
  for(int i=0;i<n;i++)
    cin>>a[i].x>>a[i].y;
  sort(a,a+n,cmp);
  for(int i=0;i<n;i++)
    cout<<a[i].x<<" "<<a[i].y<<endl;
  return 0;
}
