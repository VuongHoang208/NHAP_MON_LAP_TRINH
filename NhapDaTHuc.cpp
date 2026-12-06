#include<stdio.h>
#include<math.h>
void nhapDT ( int a[], int n){
		
	for ( int i =0 ; i<=n ; i++){
		printf("Nhap a[%d]:", i);
		scanf("%d", &a[i]);
	}
	
}
void xuatDT( int a[], int n ){
	for (int i = 0 ; i<= n ; i++){
	printf("\t%d", a[i]);}
	
}
int hieu2DT( int a[], int b[], int n , int m , int h[] ){
	int k ; 
	if (n>m) { k = n;}
	else k = m;
	for ( int i = 0 ; i <=k ; i++){
		int u = 0 , v = 0 ;
		if (i<= n) 
		u= a[i];
		if (i<=m)
		v = b[i];
		h[i]= u - v;
	}
	return k;
	
	}

	
	


int main(){
	int a[10], b[10], p , q  ;
	int e[10] , f;
	printf( "Nhap bac cua da thuc P : ");
	scanf("%d", &p);
	nhapDT(a ,p);
	printf("Nhap bac cua da thuc Q:");
	scanf("%d", &q);
	nhapDT(b , q);
	printf ("Cac he so tu a0 ,a1, ... an cua da thuc P la: " ) ;xuatDT(a,p);
	printf ("\nCac he so tu a0 ,a1, ... an cua da thuc Q la: " ) ;xuatDT(b,q);
	f = hieu2DT( a , b ,p,q,e);
	printf("\nCac he so cua da thuc hieu P -Q  la: ") ; xuatDT(e,f);
	
}

