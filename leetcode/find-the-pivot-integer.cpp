class Solution {
public:
    int pivotInteger(int n) {
        int arr[n];
        arr[0]=1;
        int arr2[n];
        for(int i=2;i<=n;i++){
            arr[i-1]=i+arr[i-2];
        }
        // for(int i=0;i<n;i++)    cout<<arr[i]<<" ";
        // cout<<endl;
        arr2[0]=n;
        for(int i=1,j=n-1;i<n;i++,j--){
            arr2[i]=arr2[i-1]+j;
        }
        // for(int i=0;i<n;i++) cout<<arr2[i]<<" ";
        int r=0,l=n-1;
        while(r<n){
            if(arr[r]==arr2[l]){
                return r+1;
            }
            r++;
            l--;
        }
        return -1;
    }
};
