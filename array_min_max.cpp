#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    const int SIZE = 5;
    const int MAX_RANDOM = 100;
    int values[SIZE];

    // Generate five random integers from 1 through 100.
    srand(static_cast<unsigned int>(time(nullptr)));
    for (int i = 0; i < SIZE; i++)
    {
        values[i] = rand() % MAX_RANDOM + 1;
    }

    // Start with actual array values, not assumed limits.
    int minimum = values[0];
    int maximum = values[0];

    cout << "Array: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << values[i] << " ";
    }
    cout << endl;

    for (int i = 1; i < SIZE; i++)
    {
        if (values[i] < minimum)
        {
            minimum = values[i];
        }
        if (values[i] > maximum)
        {
            maximum = values[i];
        }
    }

    cout << "Smallest: " << minimum << endl;
    cout << "Largest: " << maximum << endl;

    return 0;
}
