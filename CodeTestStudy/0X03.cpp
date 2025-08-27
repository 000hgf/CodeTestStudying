#include <iostream>
#include <vector>
#include <algorithm>

//using namespace std;
/*
void insert(int idx, int num, int arr[], int &len)
{
  //맨 오른쪽에서 한칸씩 당겨오기
    for (int i = len; i >idx; i--) arr[i] = arr[i-1];
    arr[idx] = num;
    len++;
}

void erase(int idx, int arr[], int &len)
{
   //idx에서 한칸씩 당기기 
    len--;
    for (int i = idx; i < len; i++) arr[i] = arr[i+1];
}
*/

//int main(void)
//{
   // ios::sync_with_stdio(0);
   // std::cin.tie(0);
    //
    /*
    //문자열을 26번 돌려야함
    string s;
    cin >> s;

    for (char a= 'a'; a <= 'z'; a++)
    {
        int cnt = 0;
        for (auto x: s) if (a==x) cnt++;
        cout<<cnt<<' ';
    }
    */
    
    /*
    //문자열을 다시 불러오지않고 알파벳 배열에 숫자를 카운트하는 방식
    int freq[26];
    fill(freq, freq + 26, 0); //algorithm헤더의 fill
    
    string s;
    cin>>s;
    for (auto c: s)
    {
        freq[c - 'a']++;
    }
    for (int i = 0; i < 26; i++)
        cout << freq[i] << ' ';
    */
    
//}