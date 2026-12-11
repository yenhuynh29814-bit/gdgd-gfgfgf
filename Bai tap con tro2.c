#include <stdio.h>
int main(){
	int a[5]={5,7,1,4,2};
	int *p=a;
	for(int i=0;i<5;i++){
		for(int j=0;j<4;j++){
			if(p[j]<p[j+1]){
				int temp=p[j];
				p[j]=p[j+1];
				p[j+1]=temp;
			}
		}
	}
	for(int k=0;k<5;k++){
		printf("%d ",p[k]);
	}
	printf("\n");
	for(int i=0;i<5;i++){
		for(int j=0;j<4;j++){
			if(p[j]>p[j+1]){
				int temp=p[j];
				p[j]=p[j+1];
				p[j+1]=temp;
			}
		}
	}
	for(int k=0;k<5;k++){
		printf("%d ",p[k]);
	}
	return 0;
}