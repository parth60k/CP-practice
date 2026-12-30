#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long w,h;
        long long area=LLONG_MIN;
        cin>>w>>h;
        for(int i=0;i<4;i++){
            long long k;
            cin>>k;
            long long first,last;
            for(int x=0;x<k;x++){
                long long c;
                cin>>c;
                if(x==0) first=c;
                if(x==k-1) last=c;
            }
            long long base=last-first;
            long long height;
            if(i<2) height=h;
            else height=w;
            area=max(area,base*height);
        }
        cout<<area<<endl;
    }
    
}