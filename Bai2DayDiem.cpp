#include<stdio.h>
#include<math.h>
#define MAX 10

void nhapToaDo ( float x[], float y[], int n ){
	for (int  i = 0 ; i< n ; i++){
		printf("\nNhap toa do diem thu %d:", i+1 );
		scanf ("%f %f", &x[i], &y[i]);}
	}
		

//2.1
int demDiem( float x[], float y[], int n ){
	int dem = 0 ; 
	for ( int i = 0 ; i<n ; i++){
		if ( x[i] <= 0 || y[i] <= 0) dem++ ;
	}
	return dem;	
}
//2.2
int timDiem( float x[], float y[], int n ){
	float d , min ;
	int vt = -1 ; 
	for ( int i = 0 ; i<n ; i++){
		if (x[i] > 0 && y[i]< 0 ){
			d = sqrt(x[i]*x[i]+y[i]*y[i]);
			if ( vt ==-1 || d < min){
		    	min=d ; 
				vt = i;
			}
			
		}
	}
	return vt ;
}
//2.3
float tinhDoDai( float x[], float y[], int n ){
	float S = 0 ;
	for ( int i = 0 ; i< n-1 ; i++){
		S += sqrt(pow(x[i+1]- x[i],2)+ pow(y[i+1]- y[i], 2));
		
	}
	return S ;
}
//2.4
int demDoan(float x[], float y[], int n) {
    int dem = 0;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (y[i] * y[j] <= 0)
                dem++;
        }
    }

    return dem;
}
//2.5
int demDiemDuongThang(float x[], float y[], int n, float a, float b) {
    int dem = 0;
    for (int i = 0; i < n; i++) {
        if (fabs(y[i] - (a*x[i] + b)) < 0.00001)
            dem++;
    }
    return dem;
}
//2.6
int demTrenOx( float x[], float y[], int n ){
	int demOx = 0 ;
	for (int i=0 ; i<n ; i++){
		if (y[i]> 0) demOx ++;}
	return demOx ;
}
//2.7	
void xuatToaDo ( float x[], float y[], int n){
	printf ("Toa do cac diem vua nhap la :");
	for ( int i = 0 ; i<n ; i++){
		printf("\nDiem %d:(%.2f , %.2f)",i+1 , x[i], y[i]);
	}
}
int main (){
	int n;
	float a[MAX] , b[MAX]; 
	printf("Nhap so diem n = ");
	scanf("%d", &n) ;
	printf("\nDa nhap xong n, bat dau nhap toa do !");
	nhapToaDo(a , b, n );
	//Cau 7
	xuatToaDo(a , b, n );
	//Cau 1 
	int kq ; 
	kq = demDiem ( a , b , n );
	printf ( "\nSo diem khong thuoc goc phan tu thu nhat la :%d ", kq );
	if (kq % 5 == 0) printf ( "\nSo diem tim duoc chia het cho 5");
	else printf ( "\nSo diem tim duoc khong chia het cho 5");
	//Cau 2 
	int kq2 ; kq2 = timDiem(a, b ,n);
	if (kq2 == -1) printf ("\nKhong co diem thuoc goc phan tu IV");
	else printf("\nDiem thuoc goc phan tu IV va gan goc toa do nhat la : (%.2f %.2f) " , a[kq2] , b[kq2]);
	//Cau 3 
	float kq3 ; kq3 = tinhDoDai(a , b , n );
	printf (" \nDo dai duong gap khuc di qua %d diem nay la %.2f", n , kq3);
	//Cau 4 
	int kq4 ; kq4 =  demDoan(a , b , n);
	printf("\nSo doan thang cat truc Ox la : %d", kq4);
	//Cau 5
	float hesoA, hesoB;
    int kq5;
    printf("\nNhap he so a = ");
    scanf("%f", &hesoA);
    printf("Nhap he so b = ");
    scanf("%f", &hesoB);
    kq5 = demDiemDuongThang(a, b, n, hesoA, hesoB);
    printf("\nSo diem thuoc duong thang y = %.2fx + %.2f la: %d", hesoA, hesoB, kq5);
    //Cau 6 
    int kq6 ; kq6 = demTrenOx(a , b , n);
    printf("\nSo diem nam phia tren truc Ox la : %d", kq6);
	
}
