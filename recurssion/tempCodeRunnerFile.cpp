
 if(v.size()==k){
     for(int i=0;i<v.size();i++){
    cout<<v[i]<<" ";
  }
  cout<<endl;
 }
  return;
   }
   display(arr,n,idx+1,v,k);
   v.push_back(arr[idx]);
   display(arr,n,idx+1,v,k);
}
int main(){
int arr[] = {1,2,3};
int n = sizeof(arr)/sizeof(arr[0]);
vector<int> v;
int k = 3;
display(arr,n,0,v,k);
}