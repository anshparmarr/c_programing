#include<stdio.h>
int main(){
    int L,W;
    printf("Put the length:");
    scanf("%d",&L);
    printf("Put the width:");
    scanf("%d",&W);
    int Area = L*W;
    int perimeter = (L+W)*2;
    printf("The Area is :%d",Area);
    printf("\nthe Perimeter is :%d ",perimeter);
    if(Area==perimeter){
        printf("\nThe Both Area And Perimeter Are Same ");
    }
    if(Area<perimeter){
        printf("\nPerimeter is more ");
    }
    if(Area>perimeter);{
        printf("\n Area is more");
    }

    


    return 0;

}