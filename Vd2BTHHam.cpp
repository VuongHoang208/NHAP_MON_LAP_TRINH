#include<stdio.h>
#include<math.h>
int TongChuSo( int k) {
	int s = 0 ;
	for ( ; k != 0; k /= 10){
		s = s+ k%10;
	}
	return s;
	}
int main (){
	int i , n , t = 0;
	printf("Nhap vao n = ");
	scanf("%d",&n);
	for ( i= 0 ; i<= n ; i++){
		t += TongChuSo(i);
		
	}
	printf("Tong tat ca cac chu so tu 0 den %d la %d", n , t);
	
}



