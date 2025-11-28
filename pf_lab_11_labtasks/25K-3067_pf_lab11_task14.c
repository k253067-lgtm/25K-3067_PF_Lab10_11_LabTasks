#include <stdio.h>
int main() {
    FILE *fp;
	static int count=0;
    fp = fopen("log.txt", "a");
    if (fp == NULL) {
        printf("Could not open file.\n");
        return 1;
    }

    fprintf(fp,"count: %d", count);
    count++;

    fclose(fp);
    return 0;
}

