#include<iostream>
using namespace std;

int main(){
    int n,e;
    cout<<"enter no of vertices"<<endl;
    cin>>n;
    cout<<"enter no of edges"<<endl;
    cin>>e;
    int u[100],v[100],w[100];
    cout<<"enter edges and its weight";
    for(int i =0;i<e;i++)
    cin>>u[i]>>v[i]>>w[i];

    int comp[100];
    for (int i=0;i<n;i++)
    comp[i]=i;
    int mstweight=0,count=0;
    cout<<"edges selected for mst\n";
    for(int i=0;i<e&&count<n;i++){
        int a =u[i];
        int b = v[i];
        if(comp[a]!=comp[b]){
            cout<<a<<"--"<<b<<"weight"<<w[i]<<"\n";
            mstweight=mstweight+w[i];
            count++;
            int oldC=comp[b];
            int newC= comp[a];
            for(int k =0;k<n;k++)
            if (comp[k]==oldC)
            comp[k]=newC;
        }
    }
    cout<<"total MST Weight="<<mstweight;
    return 0;
}