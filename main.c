#include <stdio.h>

int main() {
int n,student;
float price,discount,total,average;

printf("Enter the number of items you will buy");
scanf("%d",&n);
do{
if(n<=0){
    printf("please enter valid number of items");
}
else{
   for(int i=1;i<=n;i++){
       printf("Enter the price of the item no.%d\n",i);
       scanf("%f",&price);
     total=total+price;
   } 
   printf("youre total amount without discount is%f\n",total);
   printf("please give me youre student id for student discount(enter 1 if you have,enter 0 if you dont have)");
   scanf("%d",&student);
   if(student==1){
       if(total<1000){
           printf("the final price with student discount is %f\n",total-(total*5/100));
       }
       else if(total<2000&&total>1000){
          printf("the final price with student discount is %f\n",total-(total*10/100));
       }
       else if(total<3000&&total>2000){
          printf("the final price with student discount is %f\n",total-(total*15/100));
       }
       else if(total<4000&&total>3000){
          printf("the final price with student discount is %f\n",total-(total*20/100));
       }
       else if(total<5000&&total>4000){
          printf("the final price with student discount is %f\n",total-(total*25/100));
       }
       else{
           printf("youre final price will done by a fixed discount which is -2000$ %f\n",total-2000);
       }
       
   }
   else{
       if(total<1000){
           printf("the final price without student discount is %f\n",total-(total*0/100));
       }
       else if(total<2000&&total>1000){
          printf("the final price without student discount is %f\n",total-(total*5/100));
       }
       else if(total<3000&&total>2000){
          printf("the final price without student discount is %f\n",total-(total*10/100));
       }
       else if(total<4000&&total>3000){
          printf("the final price without student discount is %f\n",total-(total*15/100));
       }
       else if(total<5000&&total>4000){
          printf("the final price without student discount is %f\n",total-(total*20/100));
       }
       else{
           printf("youre final price will done by a fixed discount which is -1500$ %f\n",total-1500);
       }
   }
}
}while(n<1);
    return 0;
}
