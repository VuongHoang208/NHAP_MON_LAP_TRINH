#include<stdio.h>
// Nhap day n so nguyen a1,a2 ... a
int i;
void Nhapday(int a[],int n);
void Inday (int a[], int n );
void Nhapday(int a[], int n){
    
	for ( i = 1 ; i<=n ; i++){
		printf(" Nhap a[%d]:" , i);
		scanf ("%d", &a[i]);
	}
}
void Inday (int a[], int n ){

	printf("\nDay vua nhap la : ");
	for (i=1 ; i<= n ; i ++ ){
		printf("\t%d" , a[i]);
		;
	}}
int tongDay(int a[], int n ){
    
	int tong =  0;
	for (i =1 ; i<=n;i++){
		tong = tong + a[i];
	}
	return tong ;
	}
int main(){
	int a[50] , i , n ;
	printf ( " Nhap so phan tu cua mang n= ");
	scanf ("%d" , &n);
	Nhapday(a , n);
	Inday(a , n );
	printf("\nTong cac phan tu cua day la %d", tongDay(a,n));
	return 0;
	
}

	

