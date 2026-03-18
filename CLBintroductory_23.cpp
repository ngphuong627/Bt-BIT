#include<iostream>
using namespace std;

void NhapMang (int a[], int &n) {

     cout << "Nhap vao so luong phan tu n: ";
     cin >> n;
     cout << "Nhap vao cac phan tu: "<<endl;
     for (int i=0; i < n; i++) {
     	cout << "a["<<i<<"]= ";
		cin>> a[i];
	}
}

void SapXepGiamDan (int a[], int n) {
	for (int i=0; i<n-1; i++) {
		for (int j = i + 1; j < n; j++) {
			if (a[i]<a[j]) {
			int tmp = a[i];
			a[i]=a[j];
			a[j]=tmp;
			}
		}
	}
}

void InMang (int a[], int n) {
	cout << "Mang duoc sap xep giam dan: ";
	for (int i=0; i<n; i++) {
		cout << a[i] << " ";
	}
}

int main () {
	int n;
	int a[1005];
	NhapMang (a,n);
	SapXepGiamDan (a,n);
	InMang (a,n);
	return 0;
}








