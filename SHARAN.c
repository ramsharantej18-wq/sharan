#include<stdio.h>
#define MAX 5
int main(){
    int ids[MAX];
    char names[MAX][20];
    float prices[MAX];
    int quantities[MAX];
    int count=0;
    int choice;
    int i;
    int id;
    int pos;
    int newQty;
    do{
        printf("\n===============================\n");
        printf("       PRODDUCT INVENTORY SYSTEM\n");
        printf("\n=================================\n");
        printf("1.Add product\n");
        printf("2.search product\n");
        printf("3.Display all products\n");
        printf("4.Update quantity\n");
        printf("5.Exit\n");
        printf("\n================================\n");
        printf("Enter your choice(1-5): ");
        scanf("%d",&choice);
        switch(choice){

            case 1:
            if(count==MAX)
            printf("\n Inventory is full!\n");
            else{
                printf("Enter product ID: ");
                scanf("%d",&ids[count]);
                printf("Enter product name: ");
                scanf(" %19[^\n]",names[count]);
                printf("Enter the product price: ");
                scanf("%f",&prices[count]);
                printf("Enter product quantity: ");
                scanf("%d",&quantities[count]);
                count++;
                printf("\n Product added successfully!\n");
            }
            break;
            case 2:
            if(count==0)
            printf("\n Inventory is empty!\n");
            else{
                printf("Enter ID to search: ");
                scanf("%d",&id);
                pos=-1;
                for(int i=0;i<count;i++){
                    if(ids[i]==id)
                    pos=i;
                }
                if(pos==-1)
                  printf("Product not found!\n");
                  else{
                    printf("\n product found\n");
                    printf("\n-----------------------------\n");
                    printf("ID       :%d\n",ids[pos]);
                    printf("Name     :%s\n",names[pos]);
                    printf("Price    :%.2lf\n",prices[pos]);
                    printf("quantity :%d\n",quantities[pos]);
                    printf("\n----------------------------\n");
                  }
            }
                  break;
                  case 3:
                  if(count==0)
                  printf("\n INVENTORY IS EMPTY\n");
                  else
                  {
                    printf("\n%-8s%-25s%-12s%s\n","ID","Name","Price","Quantity");
                    printf("\n-------------------------------\n");
                  for(i=0;i<count;i++){
                    printf("%-8d%-25s%-12.2f%d\n",ids[i],names[i],prices[i],quantities[i]);
                  }
                  }
                  break;
                  case 4:
                  if(count==0)
                  printf("\n Inventory is empty\n");
                  else{
                    printf("Enter product ID to update: ");
                    scanf("%d",&id);
                    if(pos==-1)
                    printf("\n product not found: \n");
                    else{
                        printf("current quantity: %d\n",quantities[pos]);
                        printf("Enter new quantity: ");
                        scanf("%d",&newQty);
                        quantities[pos]=newQty;
                        printf("\n Qunatity updated successfully\n");
                    }
                    case 5:
                    printf("\n Inexiting the program,Good Bye!\n");
                    break;
                    default:
                    printf("\n Invaild choice!Enter 1 to 5!\n");
                  }
                  }
    }
                  while(choice!=5);
                  return 0;
}
            

        
