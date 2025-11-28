
#include <stdio.h>
#define factor 1000
int factorial(int n);
int main(){
    float m=0, km=0;
    printf("Enter value in metres to convert to km:\n");
    scanf("%f",&m);
    km= m/factor;
    printf("Km= %.2f\n", km);
    int fact;
    fact= factorial(7),
    printf("factorial: %d\n", fact);
    return 0;
}

int factorial(int n){
    static countcalls=1;
    printf("function calls: %d\n", countcalls);
    countcalls++;
    if (n<2){
        
        return 1;
    }else{
        
        return n*factorial(n-1);
    }
}
