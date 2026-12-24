#include <bits/stdc++.h>
using namespace std;
string bin(int v)
{return bitset<4>(v).to_string();}
// Print one row of the trace table
void printRow(int A, int Q, int Q1, int M, const string &op)
{
    cout << bin(A) << "   " << bin(Q) << "   " << Q1 << "    "
         << bin(M) << "   " << op << "\n";
}

// Arithmetic shift right by one (floor division by 2), portable
int asr1(int x)
{
    return (x >= 0) ? x / 2 : -((-x + 1) / 2);
}
int main()
   {int m, q;
    cout << "Booth's Algorithm (4-bit signed multiplication)\n";
    cout << "Valid range: -8 to 7\n";
    cout << "Enter multiplicand (M): ";
    cin >> m;
    cout << "Enter multiplier   (Q): ";
    cin >> q;
    if (m < -8 || m > 7 || q < -8 || q > 7) {
        cout << "Input out of range for 4-bit signed numbers.\n";
        return 1;
    }
    int A  = 0;
    int Q  = (q < 0) ? q + 16 : q;       // multiplier as a 4-bit pattern
    int Q1 = 0;                          // extra bit Q(-1)
    int count = 4;
    cout << "\nM = " << m << " -> " << bin(m)
         << "    -M -> " << bin(-m)
         << "\nQ = " << q << " -> " << bin(q) << "\n\n";
    cout << "  A      Q    Q-1    M     Operation\n";
    cout << "-------------------------------------------\n";
    printRow(A, Q, Q1, m, "Initial");

    while (count > 0) {
        int q0 = Q % 2;                  // last bit of Q
        if (q0 == 1 && Q1 == 0) {            // pair 10 : A = A - M
            A = A - m;
            printRow(A, Q, Q1, m, "A = A - M");
        } else if (q0 == 0 && Q1 == 1) {     // pair 01 : A = A + M
            A = A + m;
            printRow(A, Q, Q1, m, "A = A + M");
        }                                    // 00 or 11 : no operation
        // Arithmetic shift right of the combined register A, Q, Q(-1)
        int lastA = (A % 2 != 0) ? 1 : 0;    // bit of A that moves into Q
        Q1 = q0;
        Q  = Q / 2 + lastA * 8;
        A  = asr1(A);
        count--;
        printRow(A, Q, Q1, m, "Shift");
    }
    // Product is the 8-bit number A:Q
    int result = A * 16 + Q;
    cout << "-------------------------------------------\n";
    cout << "Product (A:Q) = " << bin(A) << bin(Q) << "\n";
    cout << "Decimal result: " << m << " x " << q << " = " << result << "\n";
    return 0;
}