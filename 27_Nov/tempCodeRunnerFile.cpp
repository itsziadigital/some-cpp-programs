
int findUnique(int arr[], int size){
    for(int i = 0; i<size; i++){
        for(int j = i + 1; j<size; j++){
            if(arr[i]==arr[j] && j == (size-1)){
                 return arr[i];