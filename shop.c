#include <stdio.h>
#include <string.h>
#include <ctype.h>
int checking(char a[]);
int productprise(char a[]);
int factorial(int a);
struct item
{
    char product[9];
    double quantity;
};
int main()
{
    FILE *bill;
    struct item shop[9];
    char productname[9][20]={"RISE","ONION","TOMATO","OIL","CARROT","CHILLY","APPLE","ORANGE","GRAPPES"};
    double productprice[9]={45,30,35,150,40,15,200,150,225},price,quantity,total=0;
    int i,x,j=0,k,fact;
    printf("WELCOME TO OUR GROCCERY STORE \n\n");
    printf("Today's grocery and price \n\n");
    printf("PRODUCT      PRICE PER 1 KG/L  \n\n");
    for(i=0;i<9;i++)
    {
        printf("%s         %lf RS\n",productname[i],productprice[i]);
    }
    printf(" Type the name of the product and quantity you want \n press 'x' you type enough product \n\n ");
    i=0;
    scanf("%s%lf",shop[i].product,&shop[i].quantity);
    for(i=1;i<9;i++)
    {
        x=checking(shop[i-1].product);
        if(x==1)
        {
            scanf("%s%lf",shop[i].product,&shop[i].quantity);
            j=j+1;
        }
        else if(x==2)
        {
            printf("Enter the product name correctly : ");
            scanf("%s%lf",shop[i-1].product,&shop[i-1].quantity);
            i--;
        }
        else if(x==0) break;
    }
    printf("\n         GROCCERY STORE THIRUVIZHA         \n");
    printf("                       BILL                    \n");
    printf("     Item          quantity           price\n");
    for(i=0;i<=j;i++)
    {
        k=productprise(shop[i].product);
        quantity=shop[i].quantity;
        price=k*quantity;
        total=total+price;
        if(strcmp(shop[i].product,"X")==0)
        {
            break;
        }
        printf(" %s           %.2lf               %.2lf RS \n",shop[i].product,shop[i].quantity,price);       
    }
    printf("\nTOTAL                            %.2lf RS ",total);
    fact=factorial(j);
    if(fact%2==0) printf("\n\nCongrats the factorial of %d is even so you can get a free coffee from our shop\n",j);
    else printf("Better Luck next time the factorial of %d is odd ",j);
    printf("\nThanks for coming to our store \n");
    bill = fopen("BILL.txt","a");
    total=0;
    fprintf(bill,"\n         GROCCERY STORE THIRUVIZHA         \n");
    fprintf(bill,"                       BILL                    \n");
    fprintf(bill,"     Item          quantity           price\n");
    for(i=0;i<=j;i++)
    {
        k=productprise(shop[i].product);
        quantity=shop[i].quantity;
        price=k*quantity;
        total=total+price;
        if(strcmp(shop[i].product,"X")==0)
        {
            break;
        }
        fprintf(bill," %s           %.2lf               %.2lf RS \n",shop[i].product,shop[i].quantity,price);       
    }
    fprintf(bill,"\nTOTAL                            %.2lf RS ",total);
    fact=factorial(j);
    if(fact%2==0)  fprintf(bill,"\n\nCongrats the factorial of %d is even so you can get a free coffee from our shop\n",j);
    else fprintf(bill,"Better Luck next time the factorial of %d is odd ",j);
    fprintf(bill,"\nThanks for coming to our store \n");
    fclose(bill);
    return 0;

}
int checking(char a[])
{
    int i,x;
    char productname[9][20]={"RISE","ONION","TOMATO","OIL","CARROT","CHILLY","APPLE","ORANGE","GRAPPES"};
    for(size_t i=0;a[i]!='\0';i++)
    {
        a[i]=(char)toupper((unsigned char)a[i]);
    }
    for(i=0;i<9;i++)
    {
        if(strcmp(a,productname[i])==0)
        {
            x=1;
            if(x==1)
            {
                return x;
            }
        }
        else if(strcmp(a,"X")==0)
        {
            x=0;
            break;
        }
        else x=2;
    }
    return x;
}
int productprise(char a[])
{
    int y;
    for(size_t i=0;a[i]!='\0';i++)
    {
        a[i]=(char)toupper((unsigned char)a[i]);
    }
    if(strcmp(a,"RISE")==0) return y=45;
    else if(strcmp(a,"ONION")==0) return y=30;
    else if(strcmp(a,"TOMATO")==0) return y=35;
    else if(strcmp(a,"OIL")==0) return y=150;
    else if(strcmp(a,"CARROT")==0) return y=40;
    else if(strcmp(a,"CHILLY")==0) return y=15;
    else if(strcmp(a,"APPLE")==0) return y=200;
    else if(strcmp(a,"ORANGE")==0) return y=150;
    else if(strcmp(a,"GRAPPES")==0) return y=225;
    else  return y=0;
}
int factorial(int a)
{
    int facto;
    if(a==0) return 1; 
    else facto=a*factorial(a-1);
    return facto;
}
