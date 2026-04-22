#include<stdio.h>
int main(){

    //Array Traversal
    int n,i;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Array elements are:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    //Traversal with Index

    int a[50], size;
    printf("\nenter a number of element : ");
    scanf("%d" ,&size);

    printf("\nenter a %d elements : ",size);
    for(i=0;i<size;i++){
        scanf("%d",&a[i]);
    }

    printf("\narray of elements are : ");
    for(i=0;i<size;i++){
        printf("index %d is %d ",i,a[i]);
    }


    //Insert Element at End
     int n1, x;

    printf("Enter size of array: ");
    scanf("%d", &n1);

    int arr1[100];

    printf("Enter elements:\n");
    for(i = 0; i < n1; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("Enter element to insert: ");
    scanf("%d", &x);

    arr1[n1] = x;
    n1++;

    printf("Array after insertion:\n");
    for(i = 0; i < n1; i++) {
        printf("%d ", arr1[i]);
    }


    // Insert Element at Position

    int n2, pos, x2;

    printf("Enter size of array: ");
    scanf("%d", &n2);

    int arr2[100];

    printf("Enter elements:\n");
    for(i = 0; i < n2; i++) {
        scanf("%d", &arr2[i]);
    }

    printf("Enter position: ");
    scanf("%d", &pos);

    printf("Enter element to insert: ");
    scanf("%d", &x2);

    for(i = n2; i > pos; i--) {
        arr2[i] = arr2[i - 1];
    }

    arr2[pos] = x2;
    n2++;

    printf("Array after insertion:\n");
    for(i = 0; i < n2; i++) {
        printf("%d ", arr2[i]);
    }


    //insert element in sorted array


    int b[100],size,num;

    printf("\nenter a  number of element : ");
    scanf("%d",&size);

    printf("\nenter a %d numbers must be sorted: ",size );
    for(i=0;i<size;i++){
        scanf("%d",&b[i]);
    }

    printf("\nenter a number to insert : ");
    scanf("%d" ,&num);
    
    i = size-1;
    while(i>=0 && b[i]>num){
        b[i+1] = b[i];
        i--;
    }

    b[i+1] = num;
    size++;

    printf("\narray after insertion : ");
    for(i=0;i<size;i++){
        printf("%d ",b[i]);
    }


    return 0;
}