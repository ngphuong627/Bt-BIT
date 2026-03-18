#include<iostream>
using namespace std;
int main ()
{
	int n;
	int a[105];
	cout<<"nhap vao so luong phan tu n: ";
	cin>>n;
	cout<<"nhap <<n<< so: ";
	for (int i=0; i < n; i++)
	{
		cin>> a[i];
	}
	int min=a[0];
	for (int i=1; i<n; i++)
	{
		if(a[i]<min)
		{
			min = a[i];
		}
	}
	cout<<min;
}

