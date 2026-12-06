#include<stdio.h>
int main()
{
	int i , j , m , n ;
	int a[100][100];
	printf("Nhap so hang m:  ");
	scanf("%d",&m);
	printf("Nhap so cot n :");
	scanf("%d",&n);
	for (i = 1 ; i<= m ; i ++){
		for (j=1 ; j<=n ; j++){
			printf("Nhap a[%d][%d]:", i , j );
			scanf ("%d" , &a[i][j]);}
		
	}
	printf("Ma tran vua nhap la\n ");
	for ( i= 1 ; i<= n ; i ++){
		for (j = 1 ; j<=m ; j++){
			printf("%d" , a[i][j]);
		}
		printf("\n");}
	return 0;	
	
}
