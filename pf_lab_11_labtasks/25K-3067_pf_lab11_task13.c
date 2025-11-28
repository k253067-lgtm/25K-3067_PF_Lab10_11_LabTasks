#include <stdio.h>
int main() {
    FILE *fp;
    int ch;
    fp = fopen("data.txt", "w");
    if (fp == NULL) {
        printf("Could not open file.\n");
        return 1;
    }
    fclose(fp);
    fp = fopen("data.txt", "r");
    ch = fgetc(fp);

    if (ch == EOF){
	
        printf("File is empty.\n");
	}
    else{
	
        printf("File is NOT empty.\n");
	}
    fclose(fp);
    return 0;
}

