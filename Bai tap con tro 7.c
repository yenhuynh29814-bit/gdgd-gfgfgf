#include <stdio.h>
int main(){
	char s[100], c;
	int i,n=0;
	c=getchar();
	while(c !='\n'){
		s[n]=c;
		n++;
		c=getchar();
	}
	for(i=n-1;i>=0;i--){
		printf("%c",s[i]);	
		}
		return 0;
}