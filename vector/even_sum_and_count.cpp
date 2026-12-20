#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> numbers = {7, 8, 11, 14, 17, 20};
    int count = 0;
    int sum = 0;

    for (int i = 0; i < numbers.size(); i++)
    {
        if (numbers[i] % 2 == 0)
        {
            count++;
            sum += numbers[i];
            cout << numbers[i] << endl;
        }
    }

    cout << sum << endl;
    cout << count << endl;
}
