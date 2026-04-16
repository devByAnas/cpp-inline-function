#include <iostream>
using namespace std;

inline int square(int x)
{
    return x * x;
}

int main()
{
    int result = square(5); // Compiler may expand to: int result = 5 * 5;
    cout << result << endl; // Output: 25
    return 0;
}
