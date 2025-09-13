// Date: 10-09-2025 at 23:14 BST
// Link:
#include <bits/stdc++.h>
using namespace std;
bool isSafe(const vector<vector<int>> &board, int row, int col, int n)
{
    for (int i = 0; i < row; i++)
    {
        if (board[i][col] == 1)
        {
            return false;
        }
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
            {
                cout << "Q ";
            }
            else
            {
                cout << " . ";
            }
        }
        cout << endl;
    }
    cout << endl;
}
void solvequeen(vector<vector<int>> &board, int row, int n, int &solutions)
{
    if (row == n)
    {
        solutions++;
        cout << "Solution " << solutions << endl;
        printBoard(board, n);
        return;
    }
    for (int col = 0; col < n; col++)
    {
        if (isSafe(board, row, col, n))
        {
            board[row][col] = 1;
            solvequeen(board, row + 1, n, solutions);
            board[row][col] = 0;
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "Enter the value N: ";
    cin >> n;
    vector<vector<int>> board(n, vector<int>(n, 0));
    int solutions = 0;
    solvequeen(board, 0, n, solutions);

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