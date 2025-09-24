#include <stdio.h>
#include <string.h>
struct bank{
     int acNo;
     char name[40];
     int contactNo;
     char city[20];
     int pincode;
     int totBal;
     char dob[20];
     int pin;
     int dAmt;
     int wAmt;
     int balance;
     int tAmt;
     int rAmt;
     char rname[20];
     char tname[20];
     int bal;
};
int main()
{
    struct bank b={0};
    int ch;
    int c,p;
    int transfer,receiver;
    int ct;
   
    while(1){
    printf("\n ====================== Bank Management System =====================\n");
    printf("\n1.Create A/C \n2.Display A/C \n3.Deposit money \n4.Withdrawl money \n5.Balance \n6.Transfer \n7.Refund");
    printf("\nEnter your choice:");
    scanf("%d",&ch);
    switch(ch)
    {
        case 1:
        {
        printf("\nEnter account holder's name:");
        scanf("%s",b.name);
        printf("\nEnter account no:");
        scanf("%d",&b.acNo);
        printf("\nEnter contact no:");
        scanf("%d",&b.contactNo);
        printf("\nEnter city:");
        scanf("%s",b.city);
        printf("\nEnter pincode:");
        scanf("%d",&b.pincode);
        printf("\nEnter data of birth:");
        scanf("%s",b.dob);
        printf("\nEnter Pin :");
        scanf("%d",&b.pin);
        break;
        }

        case 2:
        {
            printf("\n------------------------> Account Holder's Data <-----------------------\n");
            printf("\nAccount holder's name \t\t:\t %s",b.name);
            printf("\nAccount holder's account no \t:\t %d",b.acNo);
            printf("\nAccount holder's contact no \t:\t %d",b.contactNo);
            printf("\nAccount holder's city \t\t:\t %s",b.city);
            printf("\nAccount holder's pincode \t:\t %d",b.pincode);
            printf("\nAccount holder's birth date \t:\t %s",b.dob);
            printf("\n--------------------------------------------------------\n");
            break;
        }
        case 3:
         {
            printf("\nEnter Pin:");
            scanf("%d",&p);
            if(p==b.pin)
            {
                printf("\nPIN Verified Successfully...");
               printf("\nEnter amount to deposit:");
               scanf("%d",&b.dAmt);
               if(b.dAmt>0 && b.dAmt<50000)
               {
                b.balance+=b.dAmt;
                printf("\n%d amount deposited in your account.",b.dAmt);
               }
               else{
                printf("\nPlease enter amount between 0 and 50,000.");
                }
            }
            else{
            printf("\nInvalid Pin!!");
            }
             break;
        }
        
        case 4:
        {
            printf("\nEnter Pin:");
            scanf("%d",&p);
            if(p==b.pin)
            {
                printf("\nPIN Verified Successfully...");
                printf("\nEnter amount to withdrawl:");
                scanf("%d",&b.wAmt);

                if(b.wAmt<=b.dAmt && b.dAmt>0)
                {
                    b.balance=b.dAmt-b.wAmt;
                    printf("\n%d Amount withdrawl successfully.",b.wAmt);
                }else
                {
                    printf("\nInsufficient balance..");
                }
            }
            else
            {
                printf("\nInvalid pin!!");
            }
            
            break;
        }

        case 5:{
            printf("\nEnter Pin:");
            scanf("%d",&p);
            if(p==b.pin)
            {
             printf("\nPIN Verified Successfully...");
            printf("\nRemaining balance is : %d",b.balance);
            }
            else
            {
                printf("\nInvalid Pin!!");
            }
            
            break;
        }

        case 6:
        {
        printf("\nEnter Pin :");
        scanf("%d",&p);
       
        if(p==b.pin)
        { 
             printf("\nPIN Verified Successfully...");
             printf("\nEnter receiver's name:");
             scanf("%s",b.rname);
             printf("\nFrom %s :",b.name);
             printf("\n\tEnter Amount : ");
             scanf("%d",&b.tAmt);
             printf("\nTo %s acoount : ",b.rname);
             if (b.tAmt<=b.dAmt)
             {
                 receiver=b.tAmt;
                 printf("\n\t %d amount transfer to %s account. ",receiver,b.rname);
                
             }
             b.balance-=b.tAmt;
             
        }else
        {
            printf("\nInvalid Pin!!"); 
        }
        
        break;
        }
        case 7:
        {
            printf("\nEnter Pin:");
            scanf("%d",&p);
            if(p==b.pin)
            {
                printf("\nPIN Verified Successfully...");
                printf("\nEnter transfer account holder's name:");
                scanf("%s",b.tname);
                printf("From %s :",b.tname);
                printf("\n\tEnter amount:");
                scanf("%d",&b.rAmt);
                printf("\nTo %s account : ",b.name);
                if(b.rAmt>0)
                {
                    transfer=b.rAmt;
                    printf("\n\t %d amount refunded to %s account. ",transfer,b.name);
                }
                b.balance=b.balance+b.rAmt;
            }
            else
            {
                printf("\nInvalid pin!!");
            } 
            break;
        }
        default :
        printf("\nINVALID CHOICE !!!");
        break;
    }
    printf("\nTo Continue Type :- [1/0]");
    scanf("%d",&ct);
    if(ct!=1){
        printf("\n========================= Thank You ============================\n\n");
        break;
    }
    } 
   
    return 0;
}