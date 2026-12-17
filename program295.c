#include<stdio.h>
#include<stdlib.h>
#pragma pac(1)
struct node
{
    int data;
    struct node *next;
};
int main()
{
    struct node obj;

    printf("size of node:%d",sizeof(obj));
      


    return 0;
}