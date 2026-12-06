#include<stdio.h>
#include<math.h>
int main(){
	int i , n , tong = 0  ; double s;
	int x[60];
	
	printf("Nhap n : ");
	scanf("%d",&n);
	for (i = 1 ; i<=n ; i++){
		printf("Nhap x[%d]:",i);
		scanf("%d", &x[i]);
		tong = tong + x[i];
	}
	if (tong>0){
		s = sqrt(1.0/tong);
		printf("s=%.2f",s);}
		else{printf("Khong tinh duoc ");
		}
		
	}
	

	
