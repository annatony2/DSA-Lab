/*  
* Author       : Anna Tony
* Date         : 27-11-2025
* Description  : Program to add two polynomials using array.
* Version      : 1.0
*/

#include<stdio.h>
struct polynomial {
    int coeff;
    int expo;
};
int main(){
    struct polynomial poly1[30];
    struct polynomial poly2[30];
    struct polynomial result[60];
    
    int n1,n2,i=0,j=0,k=0;
    
    printf("Enter the number of terms of polynomial 1 : ");
    scanf("%d",&n1);
    printf("Enter the terms in descending order\n");
    for (i=0;i<n1;i++){
        printf("Enter the coefficient and exponent of term %d : ",i+1);
        scanf("%d %d",&poly1[i].coeff,&poly1[i].expo);
    }
    
    printf("Enter the number of terms of polynomial 2 : ");
    scanf("%d",&n2);
    
    printf("Enter the trems in descending order\n");
    for (j=0;j<n2;j++){
        printf("Enter the coefficient and exponent of term %d : ",j+1);
        scanf("%d%d",&poly2[j].coeff,&poly2[j].expo);
    } 
    
    i=0;
    j=0;
    while(i<n1 && j<n2){
        if(poly1[i].expo==poly2[j].expo){
            result[k].expo=poly1[i].expo;
            result[k].coeff=poly1[i].coeff+poly2[j].coeff;
            i++,j++,k++;
        }
        else if(poly1[i].expo>poly2[j].expo){
            result[k].expo=poly1[i].expo;
            result[k].coeff=poly1[i].coeff;
            i++,k++;
        }
        else{
            result[k].expo=poly2[j].expo;
            result[k].coeff=poly2[j].coeff;
            j++,k++;
        }
    }
    while(i<n1){
        result[k]=poly1[i];
        i++,k++;
    }
    while(j<n2){
        result[k]=poly2[j];
        j++,k++;
    }
    printf("Result polynomial:\n");
    for(i=0;i<k;i++){
        printf("%dx^%d",result[i].coeff,result[i].expo);
        if(i!=k-1){
            printf("+");
        }
    }
return 0;
}
