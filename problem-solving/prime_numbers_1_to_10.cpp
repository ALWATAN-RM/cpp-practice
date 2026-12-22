#include <iostream>
using namespace std;

int main()
{
    int isprim = 10;
    int count = 0;

    for (int i = 2; i <= isprim; i++)
    {
        count = 0;

        for (int j = 2; j < i; j++)
        {
            if (i % j == 0)
            {
                count++;
            }
        }

        if (count == 0)
        {
            cout << i << endl;
        }
    }
}
