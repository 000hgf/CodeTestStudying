#include <iosfwd>
#include <iostream>
#include <algorithm>
using namespace std;

//int n, x, a[10005];

//int n,x,a[21];

void ReverseArray(int a[],int firstIndex, int lastIndex)
{
    for (int i = 0; i < (lastIndex-firstIndex+1)/2; i++)
    {
        swap(a[firstIndex+i], a[lastIndex-i]);
    }
}

/*int main(void) {
    
    *ios::sync_with_stdio(0);
    *std::cin.tie(0);
    *cin >> n >> x;
    *for(int i = 0; i < n; i++) cin >> a[i];
    *for(int i = 0; i < n; i++) {if(a[i] < x) cout << a[i] << ' ';}
    
    
    ios::sync_with_stdio(0);
    std::cin.tie(0);
    
    for(int i = 1; i <= 20; i++) a[i] = i;

    for (int i = 1; i<=10; i++)
    {
        cin>>n>>x;
        ReverseArray(a,n,x);
    }

    for (int i = 1; i<=20; i++)
    {
        cout<<a[i]<<" ";
    }
}
*/