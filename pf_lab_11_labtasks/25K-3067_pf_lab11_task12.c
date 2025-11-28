#include <stdio.h>

int main() {
    FILE *fp;
    char filename[100];
    char ch;

    int characters = 0;
    int words = 0;
    int lines = 0;

    int inWord = 0;

    printf("Enter file name: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");

    if (fp == NULL) {
        printf("Could not open file.\n");
        
    }else{
	

	    while ((ch = fgetc(fp)) != EOF) {
	        characters++;
	
	        if (ch == '\n'){
			
	            lines++;
			}
	        if (isspace(ch)) {
	            inWord = 0;
	        } else {
	            if (!inWord) {
	                words++;
	                inWord = 1;
	            }
	        }
	    }
	    printf("Characters: %d\n", characters);
	    printf("Words: %d\n", words);
	    printf("Lines: %d\n", lines);

	}

    fclose(fp);

    
    return 0;
}

