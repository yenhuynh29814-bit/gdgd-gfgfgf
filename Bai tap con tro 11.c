#include <stdio.h>
int main(){
	char c, truoc= ' ';
	int dem=0;
	c=getchar();
	while(c!='\n'){
		if(c!=' '&&truoc==' '){
			dem++;
		}
		truoc=c;
		c=getchar();
	}
	printf(" So tu: %d",dem);
	return 0;
}