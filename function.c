//                 FUNCTION /////////////////////////////////
// #include <stdio.h>
// #include <string.h>
// 
// void happyBirthday(char name[],int age){
//     printf("\nHappy Birthday to u ");
//     printf("\nHappy Birthday to u ");
//     printf("\nHappy Birthday to u ");
//     printf("\nHappy Birthday to %s ",name);
//     printf("\nHappy Birthday yo u ");
//     printf("\nu are %d urs old",age);
//     
// }
// 
// int main() {
//     char name[50]="";
//     int age=0;
//     printf("name: ");
//     fgets(name,sizeof(name),stdin);
//     name[strlen(name)-1]='\0';
//     printf("age: ");
//     scanf("%d",&age);
//     
//     
//     
//     happyBirthday(name,age);
//     
//     return 0;
// }




#include <stdio.h>
double cube(double num){
    return num*num*num;
}
int sq(int num){
    int result=num*num;
    return result;
}

int main() {
    int x=sq(8);
    int y=sq(9);
    int z=sq(10);
    printf("%d\n",x);
    printf("%d\n",y);
    printf("%d\n",z);
    
    double a=cube(8);
    double b=cube(9);
    double c=cube(10);
    printf("%lf\n",a);
    printf("%lf\n",b);
    printf("%lf",c);
    return 0;
}