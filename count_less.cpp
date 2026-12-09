#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    const int SIZE = 10;
    const int MAX_RANDOM = 150;
    int values[SIZE];
    int target;
    int count = 0;

    // Generate ten random integers from 1 through 150.
    srand(static_cast<unsigned int>(time(nullptr)));
    for (int i = 0; i < SIZE; i++)
    {
        values[i] = rand() % MAX_RANDOM + 1;
    }

    cout << "Array: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << values[i] << " ";
    }
    cout << endl;

    cout << "Enter an integer target: " << endl;
    cin >> target;

    // Equal values are not counted.
    for (int i = 0; i < SIZE; i++)
    {
        if (values[i] < target)
        {
            count++;
        }
    }

    cout << "Target: " << target << endl;
    cout << "Count below target: " << count << endl;

    return 0;
}
