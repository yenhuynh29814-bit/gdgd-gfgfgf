#include <stdio.h>
int main(){
	char c , truoc=' ';
	c=getchar();
	while(c !='\n'){
		if(c==' '){
			if(truoc!=' '){
				printf("\n");
			}
		}else{
			printf("%c",c);
		}
		truoc =c;
		c=getchar();
	}
	return 0;
}
