 int n = INT_MIN;
   int arr[] = {1,2,3,4,5,n,6,7,n,8,n,9,10,n,11,n,12,n,13,n,14,15,16,n,17,n,n,18,n,19,n,n,n,20,21,22,23,n,24,25,26,27,n,n,28,n,n};
   int x = sizeof(arr)/sizeof(arr[0]);
   Node* root = construct(arr,x);