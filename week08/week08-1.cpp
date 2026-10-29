#include <stdio.h>
int main()
{
	int a,b,c;
	scanf("%d%d%d",&a,&b,&c);
	if(a<b){
		int temp =a;
		a=b;
		b=temp;
	}
	if(b<c){
		int temp=b;
		b=c;
		c=temp;
	}
	if(a<b){
		int temp=a;
		a=b;
		b=temp;
	}
	printf("%d",a*100+b*10+c+1);
}

#include <iostream>
using namespace std;
int main()
{
	int a,b,c;
	cin>>a>>b>>c;
	if(a<b) swap(a,b);
	if(a<c) swap(a,c);
	if(b<c) swap(b,c);
	cout<<a*100+b*10+c+1;
}