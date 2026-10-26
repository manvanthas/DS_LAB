#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>

#define STACK_MAX_SIZE 20
char stack[STACK_MAX_SIZE];
int top=-1;

int isEmpty(){
    if(top==-1)return 1;
    return 0;
}

void push(char x){
    stack[++top]=x;
}

char pop(){
    if(isEmpty) return -1;
    return stack[top--];
}

int priority(char x){
    if(x=='(') return 0;
    if(x=='+'||x=='-') return 1;
    if(x=='*'||x=='/'||x=='%') return 2;
    if(x=='^') return 3;
    return 0;
}

int isValidSymbol(char ch){
    return isalnum(ch)||ch=='+'||ch=='-'||ch=='/'||ch=='*'||ch=='%'||ch=='('||ch==')'||ch=='^'||isspace(ch);
}

int convertInfinix(char *exp){ 
    char result[100];
    int p=0;
    char *e=exp;
    for(int i=0;exp[i]!='\0';i++){
        if(isValidSymbol(exp[i])){
            printf("INVALID SYMBOL");
            return 0;
        }
    }
    top=-1;
    while(*e!='\0'){
        if(isalnum(*e)){
            result[p++]=*e;
        }
        else if (*e=='('){
            push(*e);
        }
        else if(*e==')'){
            while(!isEmpty() && stack[top]!='('){
                result[p++] = pop();
            }
            if(isEmpty()){
                printf("improper postfix exp");
                return 0;
            }
            pop();
        }
        else{
            while(!isEmpty() && priority(stack[top])>=priority(*e)){
                result[p++]=pop();
            }
            push(*e);
        }
        e++;
    }
    while(!isEmpty()){
        if(stack[top]=='('){
            printf("invalid expression\n");
            return 0;
        }
        result[p++]=pop();
    }
    result[p]='\0';
    printf("Postfix expression : %s\n",result);
    return 1;
    
}

int main(){
    char exp[20];
    char *e;
    printf("Enter the expression : ");
    scanf("%s",exp);
    e=exp;
    convertInfinix(e);
    return 0;
}