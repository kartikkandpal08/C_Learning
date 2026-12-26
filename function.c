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




// #include <stdio.h>
// double cube(double num){
//     return num*num*num;
// }
// int sq(int num){
//     int result=num*num;
//     return result;
// }
// 
// int main() {
//     int x=sq(8);
//     int y=sq(9);
//     int z=sq(10);
//     printf("%d\n",x);
//     printf("%d\n",y);
//     printf("%d\n",z);
//     
//     double a=cube(8);
//     double b=cube(9);
//     double c=cube(10);
//     printf("%lf\n",a);
//     printf("%lf\n",b);
//     printf("%lf",c);
//     return 0;
// }

// #include <stdio.h>
// #include <stdbool.h>
// bool agecheck(int age){
//     if(age>=18){
//         return true;
//     }
//     else {
//     return false;
//     }
//     
// }
// 
// int main() {
//     int age=2;
//     if(agecheck( age)) {
//         printf("u may sign up!!");
//     }
//     else {
//     printf("u must be 18+");
//     }
//     
//     return 0;
// }
// 
// #include <stdio.h>
// 
// int getmax(int x,int y){
//     if (x>y) {
//         return x;
//         
//     
//     }
//     else {
//     return y;
//     }
// }
// 
// int main() {
//     int max=getmax(5,3);
//     printf("%d",max);
//     
//     return 0;
// }
//   variable scope ///////////////////
// #include <stdio.h>
// int sub(int x,int y);// FUNCTION PROTOTYPE
// // int result=0;        (GLOBAL SCOPE(HARD TO DEBUG))
// int add(int x,int y){
//     int result=x+y; // LOCAL SCOPE
//     return result;
// }
// 
// int main() {
//     int result=sub(3,4);
//     printf("%d",result);
//     
//     return 0;
// }
// int sub(int x,int y){
//     int result=x-y;
//     return result;
// }
// 
// 
#include <stdio.h>
#include <stdbool.h>
void hello(char name[],int age);
bool agecheck(int age);


int main() {
    hello("SPONGEBOB", 30);
    if (agecheck(12)) {
        printf("U CAN WORK HERE!!!!!");
    
    }
    else {
printf("u are under age !");
    }
    
    
    return 0;
}
void hello(char name[],int age){
    printf("Hello %s\n",name);
    printf("u are %d yrs old \n",age);
}
bool agecheck(int age){
  if(age>=16){
      return true;
      
  }  
  else {
  return false;
  }
}