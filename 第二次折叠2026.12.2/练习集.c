#include <stdio.h>
#include <string.h>
char s[100000];
int main() {
	scanf("%s",s);
	for (int i = 0; s[i] ; i++)
	{
		if (i > 0)
			printf(" ");
		switch (s[i]) {
			case '-':{
				printf("fu");
				break;
			}
			case '1':{
				printf("yi");
				break;
			}
			case '2':{
				printf("er");
				break;
			}
			case '3':{
				printf("san");
				break;
			}
			case '4':{
				printf("si");
				break;
			}
			case '5':{
				printf("wu");
				break;
			}
			case '6':{
				printf("liu");
				break;
			}
			case '7':{
				printf("qi");
				break;
			}
			case '8':{
				printf("ba");
				break;
			}
			case '9':{
				printf("jiu");
				break;
			}
			case '0':{
				printf("ling");
				break;
			}
			
		}
	}
	return 0;
}