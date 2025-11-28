#include <stdio.h>
#include <string.h>
#include <stdbool.h>
int main(){
	char list[10][20]={"hello", "world", "force", "current", "flux", "field", "differential", "integral", "limits", "summation"};
	char search[20];
	printf("Enter word to search for in the array:\n");
	fgets(search, 20, stdin);search[strcspn(search, "\n")]='\0';
	bool found= false;
	int i;
	for (i=0; i<10; i++){
		if (strcmp(list[i], search)==0){
			found= true;
		}
	}	
	if (found){
		printf("Found\n");
	}else{
		printf("Not found\n");
	}
	
	return 0;
}
