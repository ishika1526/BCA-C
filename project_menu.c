#include <stdio.h>
// prototype or declaration 
void sum ();
void max ();
void min ();
void checkevenodd();
void factorial ();
 
int main(){
    int option ;
    printf("-------CLI UTILITY TOOLKIT--------\n");

    do{
    printf("1.Addition\n 2.find a maximum\n 3.find a minimum\n 4.check even or odd\n 5.find a factorial\n 6.exit\n ");
    printf("choose an option :");
    scanf("%d",& option);
    
switch(option){
case 1: 
    sum();
    break;
case 2:
    max ();
    break;
case 3:
    min();
    break;
case 4:
    checkevenodd();
    break;
case 5:
    factorial();
    break;
case 6:
    printf("exit\n");
    break;
    default:
    printf("invalid output\n");
    }
        
    } while(option != 6);
    return 0 ;
}
    

// function defination 
void sum(){
    int a,b;
    printf("enter two numbers:\n");
    scanf("%d%d",&a,&b);
    printf("sum of %d and %d= %d\n",a,b,a+b);
}
void max(){
     int a,b;
    printf("enter two numbers:\n");
    scanf("%d%d",&a,&b);
    printf("max= %d\n", a>b ? a:b);
}
void min (){
    int a,b;
    printf("enter two numbers:\n");
    scanf("%d%d",&a,&b);
    printf("min= %d\n", a<b ? a:b);
}
void checkevenodd(){
    int n;
    printf("enter a number:\n");
    scanf("%d",&n);
    printf(n%2==0 ? "even":"odd");
    
}
void factorial(){
    int n;
    printf("enter a number:\n");
    scanf("%d",&n);
    int fact=1;
    for (int i=1; i<=n; i++){
        fact*= i ;
    }
    printf("factorial of %d = %d\n", n ,fact);
}