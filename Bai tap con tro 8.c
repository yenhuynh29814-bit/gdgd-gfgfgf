#include <stdio.h>
int main(){
	char c,truoc=' ';
	int dem=0;
	c=getchar();
	while(c!='\n'){
		if(truoc=='t'&&c=='h'){
			dem++;
		}
		truoc=c;
		c=getchar();
	}
	printf("So lan th: %d",dem);
	return 0;
}