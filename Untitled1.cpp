#include <iostream>
using namespace std;

 void NhapMang (int a[], int &n) {
 	cout << "Hay nhap so phan tu cua mang: " ;
 	cin>>n;
 	cout << "Hay nhap cac phan tu cua mang ";
 	for (int i=0; i<n; i++) {
 		cout << "a[" << i << "]= " ;
 		cin >> a[i];
	 }
 }
 
void InMang (int a[], int n) {
	cout << "Cac phan tu cua mang la: ";
	for (int i=0; i<n; i++) {
		cout << a[i] << " ";
	}
} 

void SoDuongNhoNhat (int a[], int n) {
	int min = -1;
	for (int i=0; i<n; i++) {
		if ( a[i]>0) {
			if (min == -1 || a[i] < min) {
				min = a[i];
			}
		}
	}
	if (min == -1) {
		cout << "Khong co so duong trong mang"<< endl;
	}
	else {
		cout << "So duong nho nhat trong mang la: "<<min<<endl;
	}
}

int main () {
	int a[1005],n;
	NhapMang (a,n);
	InMang (a,n);
	SoDuongNhoNhat (a,n); 
	return 0;
}
