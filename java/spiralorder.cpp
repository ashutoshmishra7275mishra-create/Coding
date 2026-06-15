#include<iostream>
#include<vector>
using namespace std;
class Solution{
    public:
    vector<int>spiralOrder(vector<vector<int>>& matrix){

        vector<int>ans;
        int row=matrix.size();
        if(row==0) return ans;
        int col=matrix[0].size();
        int count=0;
        int total=row*col;

        int startingRow=0;
        int startingCol=0;
        int endingRow=row-1;
        int endingCol=col-1;
        while(count<total){
            for(int index=startingCol;count<total&& index<=endingCol;index++){
                ans.push_back(matrix[startingRow][index]);
                count++;
            }
            startingRow++;
            for(int index=startingRow;count<total&& index<=endingRow;index++){
                ans.push_back(matrix[index][endingCol]);
                count++;
            }
            endingCol--;
            for(int index=endingCol;count<total&& index>=startingCol;index--){
                ans.push_back(matrix[endingRow][index]);
                count++;
            }
            endingRow--;
            for(int index=endingRow;count<total&& index>=startingRow;index--){
                ans.push_back(matrix[index][startingCol]);
                count++;
            }
            startingCol++;
        }
        return ans;
    
    }
};
int main() {
    Solution sol;

    // Example input: 3x3 Matrix
    vector<vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    // Function call
    vector<int> result = sol.spiralOrder(matrix);
    // Output ko print karne ke liye loop
    cout << "Spiral Order: ";
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    cout << endl;

    return 0;
}