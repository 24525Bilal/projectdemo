#include <stdio.h>

void bubblesort(int ids[], float prices[],int n){
    int temp_id;
    float temp_price;

    for (int i=0;i<n-1;i++){
        for (int j=0;j<n-i-1;j++){
            if (prices[j]>prices[j+1]){
                temp_price = prices[j];
                prices[j]=prices[j+1];
                prices[j+1]=temp_price;

                
                temp_id = ids[j];
                ids[j] = ids[j+1];
                ids[j+1] = temp_id;

            }
        }
    }   
}

void display(int ids[],float prices[],int n){
    printf("productid and price");

    for (int i=0;i<n;i++){
        //\t\t used to get the space in print the date 
        // to look like table seprated
        printf("%d\t\t%.2f\n",ids[i],prices[i]);
    }
}

int main(){
    int n;
    printf("enter no of products");
    scanf("%d",&n);

    int product_ids[n];
    float product_prices[n];
    
    for (int i=0;i<n;i++){
        printf("enter the product id and piced of product %d",i+1);
        scanf("%d %f",&product_ids[i], &product_prices[i]);

    }
    printf("befor sorting");
    display(product_ids,product_prices,n);

    bubblesort(product_ids,product_prices,n);

    printf("after sorting");

     display(product_ids,product_prices,n);

}
