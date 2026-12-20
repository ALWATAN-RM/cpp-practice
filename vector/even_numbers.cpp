#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> numbers = {20, 15, 30, 10};
    int count = 0;

    for (int i = 0; i < numbers.size(); i++)
    {
        if (numbers[i] % 2 == 0)
        {
            count++;
            cout << numbers[i] << endl;
        }
    }

    cout << count << endl;
}
