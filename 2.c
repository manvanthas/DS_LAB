#include<stdio.h>
#include<string.h>
#define MAX 20

typedef struct {
    char name[100];
    int account_number;
    float balance;
}Customer;

void printCustomerWithLowBalance(Customer customers[],int count){
    //code here

    for(int i=0;i<count;i++){
        if(customers[i].balance<=200){
            printf("%s",customers[i].name);
        }
    }

}

void UpdateCustomersWithHighBalance(Customer customers[],int count){
    //code here
    for(int i=0;i<count;i++){
        if(customers[i].balance>=1000){
            customers[i].balance+=100;
            printf("%d %.2f",customers[i].account_number,customers[i].balance);
        }
    }
}

int main(){
    int i,numCustomers;  
    Customer customers[MAX];
    scanf("%d",&numCustomers);
    // input customer information
    for(i=0;i<numCustomers;i++){
        scanf("%s",customers[i].name);
        scanf("%d",&customers[i].account_number);
        scanf("%f",&customers[i].balance);
    }


    printCustomerWithLowBalance(customers,numCustomers);
    UpdateCustomersWithHighBalance(customers,numCustomers); 
    return 0;
}