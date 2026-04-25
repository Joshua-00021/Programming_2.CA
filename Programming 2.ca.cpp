#include <iostream>
using namespace std;
void drawDiamond(int size){
for (int i=1;i<=size;i++){
        for (int j=i;j<size;j++){
            cout<< " ";
			}
        for (int j=1;j<=(2*i-1);j++){
            cout<< "*";}
        cout << endl;
    }
    for (int i=size-1;i>=1;i--){
        for (int j=size;j>i;j--){
            cout<<" ";}
        for (int j=1;j<=(2*i-1);j++){
            cout << "*";
         }
        cout << endl;
    }
}
int main(){
    int size;
    cout<<"Enter the size of the diamond: ";
    cin>>size;
    drawDiamond(size);
    return 0;
}