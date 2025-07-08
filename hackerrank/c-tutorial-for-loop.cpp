#include <map>
#include <set>
#include <list>
#include <cmath>
#include <ctime>
#include <deque>
#include <queue>
#include <stack>
#include <string>
#include <bitset>
#include <cstdio>
#include <limits>
#include <vector>
#include <climits>
#include <cstring>
#include <cstdlib>
#include <fstream>
#include <numeric>
#include <sstream>
#include <iostream>
#include <algorithm>
#include <unordered_map>

using namespace std;
int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a,b;
    cin>>a>>b;
    for(int i=a;i<=b;i++){
        if(i==1) cout<<"one";
        else if(i==2) cout<<"two";
        else if(i==3) cout<<"three";
        else if(i==4) cout<<"four";
        else if(i==5) cout<<"five";
        else if(i==6) cout<<"six";
        else if(i==7) cout<<"seven";
        else if(i==8) cout<<"eight";
        else if(i==9) cout<<"nine";
        else{
            if(i%2) cout<<"odd";
            else cout<<"even";
        }
        cout<<endl;
    }
    return 0;
}
