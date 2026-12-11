#include <stdio.h>
int main(){
	int n,tram,tru,donvi;
	scanf("%d",&n);
	tram=n/100;
	tru=(n/10)%10;
	donvi=n%10;
	switch(tram){
		case 1:printf("mot"); break;
		case 2:printf("hai"); break;
		case 3:printf("ba"); break;
		case 4:printf("bon"); break;
		case 5:printf("nam"); break;
		case 6:printf("sau"); break;
		case 7:printf("bay"); break;
		case 8:printf("tam"); break;
		case 9:printf("chin"); break;
	}
	printf("tram");
	if(tru==0){
		if(donvi!=0){
			printf("le");
		}
	}else{
		switch(tru){
			case 2:printf("hai"); break;
			case 3:printf("ba"); break;	
			case 4:printf("bon"); break;
		    case 5:printf("nam"); break;
		    case 6:printf("sau"); break;
		    case 7:printf("bay"); break;
		    case 8:printf("tam"); break;
		    case 9:printf("chin"); break;
		}
		printf("muoi");
	}
	switch(donvi){
		case 1:printf("mot"); break;
		case 2:printf("hai"); break;
		case 3:printf("ba"); break;
		case 4:printf("bon"); break;
		case 5:
			if(tru==0) printf("nam");
			else printf("lam");
			break;
	    case 6:printf("sau"); break;
		case 7:printf("bay"); break;
		case 8:printf("tam"); break;
		case 9:printf("chin"); break;
	}
	return 0;
}