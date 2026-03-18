#include<iostream>
using namespace std;
int n;
int main ()
{
	cout<<"nhap vao diem so cua Nam <=100 la ";
	cin >>n;
	if (n>=85) {
	cout<< "Gioi";
    }
	else if (n>= 70) {
	cout<< "Kha";
    }
	else if (n>=50){
	cout<< "Trung binh";
    }  
	else {
	cout<< "Yeu";
    }
}
