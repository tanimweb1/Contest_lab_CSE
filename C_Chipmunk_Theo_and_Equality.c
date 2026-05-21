#include<stdio.h>
int main(){
 
    int n;
    scanf("%d",&n);
    while(n--){
 
int a;
scanf("%d",&a);
int array[a];
for(int i = 0;i<a;i++){
    scanf("%d",&array[i]);
}
int oprn=0;
for(int i = 0;i<a;i++){
    if(array[i]%2!=0){
       array[i] = array[i] + 1;
        oprn++;
    }
 
    
 
}
 
int min = array[0];
for(int i =1;i<a;i++){
if(array[i]<min){
    min = array[i];
}
}
 
for(int i = 0;i<a;i++){
    if(array[i]>min){
array[i] = array[i]/2;
    oprn++;
    }
    
}
for(int i =0;i<a;i++){
    if(array[i]%2!=0){
array[i] =array[i]+1;
    }
}
 
 
 
 
printf("%d\n",oprn);
 
 
 
 
 
 
 
 
 
    }
return 0;
}