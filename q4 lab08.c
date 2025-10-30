#include <stdio.h>
int main(){
    int temp[4][4]={{12,15,10,9},{11,8,12,13},{14,13,9,7},{16,11,10,8}};
    int rows=4,cols=4;
    printf("Cold spots (row,column,temperature):\n");
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            int c=temp[i][j],cold=1;
            if(i>0&&temp[i-1][j]<=c)cold=0;
            if(i<rows-1&&temp[i+1][j]<=c)cold=0;
            if(j>0&&temp[i][j-1]<=c)cold=0;
            if(j<cols-1&&temp[i][j+1]<=c)cold=0;
            if(cold)printf("(%d,%d):%d°C\n",i+1,j+1,c);
        }
    }
}
