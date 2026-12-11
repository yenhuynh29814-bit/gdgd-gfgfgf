#include <stdio.h>
int main(){
	int n;
	printf("hay nhap n:\n");
	scanf("%d",&n);
	int a[n];
	int *p=a;
	for(int i=0;i<n;i++){
		printf("Nhap gia tri cua vi tri %d:",i+1);
		scanf("%d",&a[i]);
	}
	int max=*p;
	for(int i=0;i<n;i++){
		if(max<*(p+i)){
			max=*(p+i);
		}
		else{
		}
	}
	printf("%d la so lon nhat:",max);
	return 0;
}