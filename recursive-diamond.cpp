#include <iostream>
using namespace std;

/*
    This recursive function prints the diamond pattern.
    - It prints the current row.
    - Then recursively calls itself to move toward the middle.
    - After reaching the base case, it prints the lower half
      while unwinding back up the recursion stack.
*/

void printDiamond(int outerStars, int innerStars)
{
    // Base case: stop recursion when innerStars exceeds max
    if (innerStars > 21)
        return;

    // Print current row
    for (int i = 0; i < outerStars; i++)
        cout << "*";

    cout << "  ";

    for (int i = 0; i < innerStars; i++)
        cout << "*";

    cout << "  ";

    for (int i = 0; i < outerStars; i++)
        cout << "*";

    cout << endl;

    // Recursive call: move toward the center
    printDiamond(outerStars - 1, innerStars + 2);

    // Prints the lower half during stack unwind (no duplicate middle)
    if (outerStars != 11)
    {
        for (int i = 0; i < outerStars; i++)
            cout << "*";

        cout << "  ";

        for (int i = 0; i < innerStars; i++)
            cout << "*";

        cout << "  ";

        for (int i = 0; i < outerStars; i++)
            cout << "*";

        cout << endl;
    }
}

int main()
{
    // Top line printed only once
    for (int i = 0; i < 27; i++)
        cout << "*";
    cout << endl;

    // Recursive diamond body
    printDiamond(11, 1);

    // Bottom line printed only once
    for (int i = 0; i < 27; i++)
        cout << "*";
    cout << endl;

    return 0;
}

