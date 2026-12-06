#include <stdio.h>
#include<math.h>
int main()
{int x , n , i , s =10;
 
printf ("Nhap x:");scanf("%d",&x);
printf ("Nhap n:");scanf("%d",&n);
for(i=1; i<=n; i++){
	s= s + pow(-1,i)*(x+i)/2*i;
} 
if (s >= 0)
        printf("s = %.2lf", sqrt(s));
    else
        printf("Khong tinh duoc can bac hai trong tap so thuc.");


return 0;
   

}
