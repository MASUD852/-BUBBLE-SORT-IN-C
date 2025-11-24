#include<stdio.h>
#include<stdlib.h>
void bubble_sort(int *array, int size){
    for (int i = 0; i < size-1; i++)
    {
        int flag=0;
        for (int j = 0; j < size-i-1; j++)
        {
            if(array[j]>array[j+1]){
                int temp=array[j];
                array[j]=array[j+1];
                array[j+1]=temp;
                flag=1;
            }
        }
        if(flag==0){
            break;
        }
    }
    /**
     * THE TIME COMPLEXITY FOR THE UNSORTED ARRAY IS O(n^2)
     * THE TIME COMPLEXITY FOR THE SORTED ARRAY IS O(n)
     * THE SPACE COMPLEXITY IS O(1)
     */
}
void display(int *array, int size){
    for (int i = 0; i < size; i++)
    {
        printf("INDEX[%d]\tELEMENT:%d\n",i,array[i]);
    }
    printf("\n");
}
int main(){
    int array[]={5,2,4,3,1};
    int size=5;
    //BEFORE SORTING THE ARRAY IS AS FOLLOWS:->
    display(array,size);
    //AFTER SORTING THE ARRAY IS AS FOLLOWS:->
    bubble_sort(array,size);
    display(array,size);
    return 0;
}