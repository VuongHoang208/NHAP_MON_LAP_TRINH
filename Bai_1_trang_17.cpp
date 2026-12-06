#include <stdio.h>
#include<math.h>
int main()
{ int i, n ,a[70],vt , max;
printf("Nhap so phan tu cua day n = ");
scanf("%d", &n);
for ( i = 1 ; i<=n ; i++){
	printf("Nhap a[%d]: ", i);
	scanf("%d",&a[i]);
};
printf("day so vua nhap la : ");
for (i=1; i<=n ; i++){
	printf("\n%d", a[i]);
}
max = a[1];
for (i = 2 ; i<=n ; i++){
	if (max < a[i]) 
	max = a[i];	
	vt = i;
}
printf("\nGia tri lon nhat cua day la %d ", max );
printf (", nam o vi tri thu %d cua day ",i);

  




 
}
