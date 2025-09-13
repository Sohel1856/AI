#include <bits/stdc++.h>
using namespace std;

bool isSafe(const vector<vector<int>> &board, int row, int col, int n)
{
    for (int i = 0; i < row; i++)
    {
        if (board[i][col] == 1)
            return false;
    }
    int i = row, j = col;
    while (i >= 0 && j >= 0)
    {
        if (board[i][j] == 1)
            return false;
        i--;
        j--;
    }
    i = row, j = col;
    while (i >= 0 && j < n)
    {
        if (board[i][j] == 1)
            return false;
        i--;
        j++;
    }
    return true;
}
void printBoard(const vector<vector<int>> &board, int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (board[i][j] == 1)
                cout << "Q ";
            else
                cout << ". ";
        }
        cout << endl;
    }
    cout << endl;
}
void solveNQueens(vector<vector<int>> &board, int row, int n, int &solutions)
{
    if (row == n)
    {
        solutions++;
        cout << "Solution " << solutions << ":\n";
        printBoard(board, n);
        return;
    }
    for (int col = 0; col < n; col++)
    {
        if (isSafe(board, row, col, n))
        {
            board[row][col] = 1;

            solveNQueens(board, row + 1, n, solutions);
            board[row][col] = 0;
        }
    }
}
int main()
{
    int n;
    cout << "Enter the value of N: ";
    cin >> n;
    vector<vector<int>> board(n, vector<int>(n, 0));

    int solutions = 0;
    solveNQueens(board, 0, n, solutions);

    if (solutions == 0)
    {
        cout << "No solutions exist for " << n << "-Queens problem." << endl;
    }
    else
    {
        cout << "Total solutions for " << n << "-Queens problem: " << solutions << endl;
    }
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;

// // Function to check if a queen can be placed at board[row][col]
// bool isSafe(const vector<vector<int>> &board, int row, int col, int n)
// {
//     // Check the same column
//     for (int i = 0; i < row; i++)
//     {
//         if (board[i][col] == 1)
//             return false;
//     }
//     // Check the upper-left diagonal
//     int i = row, j = col;
//     while (i >= 0 && j >= 0)
//     {
//         if (board[i][j] == 1)
//             return false;
//         i--;
//         j--;
//     }
//     // Check the upper-right diagonal
//     i = row, j = col;
//     while (i >= 0 && j < n)
//     {
//         if (board[i][j] == 1)
//             return false;
//         i--;
//         j++;
//     }
//     return true;
// }
// // Function to print the chessboard
// void printBoard(const vector<vector<int>> &board, int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j < n; j++)
//         {
//             // cout << (board[i][j] == 1 ? "Q " : ". ");
//             if (board[i][j] == 1)
//                 cout << "Q ";
//             else
//                 cout << ". ";
//         }
//         cout << endl;
//     }
//     cout << endl;
// }
// // Function to solve the N-Queens problem and find all solutions
// void solveNQueens(vector<vector<int>> &board, int row, int n, int &solutions)
// {
//     // Base case: If all queens are placed
//     if (row == n)
//     {
//         solutions++;
//         cout << "Solution " << solutions << ":\n";
//         printBoard(board, n);
//         return;
//     }
//     // Try placing a queen in each column of the current row
//     for (int col = 0; col < n; col++)
//     {
//         if (isSafe(board, row, col, n))
//         {
//             // Place the queen
//             board[row][col] = 1;

//             // Recur to place the rest of the queens
//             solveNQueens(board, row + 1, n, solutions);

//             // Backtrack: Remove the queen
//             board[row][col] = 0;
//         }
//     }
// }
// int main()
// {
//     int n;
//     cout << "Enter the value of N: ";
//     cin >> n;

//     // Create an NxN chessboard initialized to 0
//     vector<vector<int>> board(n, vector<int>(n, 0));

//     int solutions = 0; // Count the number of solutions
//     solveNQueens(board, 0, n, solutions);

//     if (solutions == 0)
//     {
//         cout << "No solutions exist for " << n << "-Queens problem." << endl;
//     }
//     else
//     {
//         cout << "Total solutions for " << n << "-Queens problem: " << solutions << endl;
//     }
//     return 0;
// }
