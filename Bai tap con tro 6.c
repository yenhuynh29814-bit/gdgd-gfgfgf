#include <stdio.h>
int main(){
	char c,truoc=' ';
	c=getchar();
	while(c != '\n'){
		if(truoc==' '){
			if(c>= 'a'&&c<='z'){
				c=c-32;
			}
		}else{
			if(c>='A'&&c<='Z'){
				c=c+32;
			}
		}
		printf("%c",c);
		truoc=c;
		c=getchar();
	}
	return 0;
	
}
