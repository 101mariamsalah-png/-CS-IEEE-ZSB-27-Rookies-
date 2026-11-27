#include <iostream>

using namespace std;

int main()
{
   int t , a,b ,c ;
   cin >>t ;
   for (int i=0 ; i<t ;i++){
        cin>>a>>b>>c;
        if (a==(b+c)){
            cout<<"yes"<<endl;
        }
        else if (b==(a+c)){
            cout <<"yes"<<endl;
        }
        else if (c==(a+b)){
            cout<<"yes"<<endl;
        }
        else {
            cout<<"NO"<<endl;
        }



   }
    return 0;
}
