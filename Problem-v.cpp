#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int num = 1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << num << " ";
            num++;
        }
        cout << "PUM" << endl;
        num++;
    }

    return 0;
}