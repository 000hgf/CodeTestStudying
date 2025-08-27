#include <iostream>
#include <list>

using namespace std;

list<char> L;
int N;

int main(void)
{
/*
    L.push_front(10); // 10 1 2
    cout << *it << '\n';
    L.push_back(5); // 10 1 2 5
    L.insert(it, 6); // it가 가리키는곳 앞에 6을 삽입 10 6 1 2 5
    it++;//it을 앞으로 전진 it가 기리키는갚 2
    it = L.erase(it); //it이 가리키는갚 제거 그다음 원소인 5의 위치를 반환
    //10 6 1 5 it이 가리키는값은 5
    cout << *it << '\n'; //5
    for (auto i : L)
    {
        cout << i << '\n';
    }
    cout << '\n';
    for (list<int>::iterator it = L.begin(); it != L.end(); it++)
    {
        cout << *it << ' ';
    }
*/

    ios::sync_with_stdio(0);
    cin.tie(0);

    string a;
    cin >> a;
    for (char x : a)
    {
        L.push_back(x);
    }
    auto cursor = L.end(); //cursor는 맨뒤

    cin >> N;
    while (N--)
    {
        char op;
        cin >> op;

        if (op == 'P')
        {
            char add;
            cin >> add;
            L.insert(cursor, add);
        }
        if (op == 'L')
        {
            if (cursor != L.begin()) cursor--;
        }
        if (op == 'D')
        {
            if (cursor != L.end()) cursor++;
        }
        if (op == 'B')
        {
            if (cursor != L.begin())
            {
                cursor--;
                cursor = L.erase(cursor);
            }
        }
        else continue;
    }
    for (auto c : L) cout << c;
}