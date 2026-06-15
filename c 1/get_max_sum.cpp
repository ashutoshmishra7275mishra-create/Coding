#include<iostream>
#include<climits>
using namespace std;
bool linearSearch(int mat[][3],int rows,int cols,int key){
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            if(mat[i][j]==key){
                return true;
            }
        }
    }
    return false;
}
int getMaxSum(int mat[][3],int rows,int cols){
    int maxRowSum=INT_MIN;
    for(int i=0;i<rows;i++){
        int rowSumI=0;
        for(int j=0;j<cols;j++){
            rowSumI+=mat[i][j];
        }
        maxRowSum=max(maxRowSum,rowSumI);
    }
    return maxRowSum;
}
int main(){
    int matrix[4][3]={{1,2,3},{4,5,6},{7,8,9},{10,11,12}};
    int rows=4;
    int cols=3;
    cout<<getMaxSum(matrix,rows,cols)<<endl;
    return 0;
}