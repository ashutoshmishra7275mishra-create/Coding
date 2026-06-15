void bubbleSort(vector<int>& arr,int n){
    bool swapped;
    for(int i=o;i<n-1;i++){
         swapped==false;
        for(int j=0;j<n-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                swapped==true;
            }
        }
        if(!swapped){
            break;
        }
    }
}