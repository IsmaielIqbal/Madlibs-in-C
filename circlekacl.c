#include<string.h>
#include<stdio.h>
#include<math.h>


int main (){
    float p = 3.14159;
    float r = '\0';
    float a = '\0';
    float c = '\0';
    float rr = '\0';
    
    printf("Enter your radius: ");
    scanf("%f", &r);
    rr = pow(r,2);
    a = p*rr;
    c = 2*p*r;
    printf("Your area is: %.3f\n", a);
    printf("Your circumfrence is: %.3f\n", c);







    return 0;
}

