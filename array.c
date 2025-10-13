#include <stdio.h>

struct product{
    int id;
    float price;
};

// bubblesort function to sort the structures basically array
// based on price
void bubblesort(struct product p[],int n){
    struct product temp;
    for (int i=0;i<n-1;i++){
        for (int j=0;j<n-i-1;j++){
            if (p[j].price>p[j+1].price){
                temp = p[j];
                p[j]=p[j+1];
                p[j+1]=temp;
            }
        }
    }

}
// function to display the array of structures
void display (struct product p[], int n){
    printf("Product List:\n");
    for (int i=0;i<n;i++){
        printf("product id: %d, price: %.2f\n",p[i].id,p[i].price);

    }
}

// Function to delete a product by ID
int deleteProduct(struct product p[], int n, int id_to_delete) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (p[i].id == id_to_delete) {
            found = 1;
            // shift elements left
            for (int j = i; j < n - 1; j++) {
                p[j] = p[j + 1];
            }
            n--; // reduce size
            printf("\n✅ Product with ID %d deleted successfully.\n", id_to_delete);
            break;
        }
    }
    if (!found) {
        printf("\n❌ Product with ID %d not found.\n", id_to_delete);
    }
    return n; // return new size
}



int main(){
    int n;
    printf("Enter number of products: ");
    scanf("%d",&n);

// creating an array of structures
    struct product p[n];
// adding products to the array , which contain th id and price

    for (int i=0;i<n;i++){
        printf("enter procut id and price for product %d:",i+1);
        scanf("%d %f",&p[i].id,&p[i].price);
    }

   // displaying the array before sorting 
    printf("Before sorting:\n");
    display(p,n);
// calling method for to sort the array
    bubblesort(p,n);
// displaying the array after sorting
    printf("After sorting:\n");
    display(p,n);


     // Delete a product
    int del_id;
    printf("\nEnter Product ID to delete: ");
    scanf("%d", &del_id);
    n = deleteProduct(p, n, del_id);

    printf("\nAfter Deletion:");
    display(p, n);


    return 0;
}
