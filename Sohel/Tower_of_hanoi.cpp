#include <iostream>
using namespace std;
int count = 0;
void towerOfHanoi(int N, char source, char auxiliary, char destination, int &stp)
{
    if (N == 1)
    {
        cout << "Step-> " << stp++ << " Move disk 1 from " << source << " to " << destination << endl;
        count++;
        return;
    }
    towerOfHanoi(N - 1, source, destination, auxiliary, stp);

    cout << "Step-> " << stp++ << " Move disk " << N << " from " << source << " to " << destination << endl;
    count++;
    towerOfHanoi(N - 1, auxiliary, source, destination, stp);
}
int main()
{
    int N;
    cout << "Enter the number of disks: ";
    cin >> N;
    int stp = 1;
    towerOfHanoi(N, 'A', 'B', 'C', stp);
    cout << "Total Step is Required : " << count << endl;

    return 0;
}



// #include <iostream>
// using namespace std;
// int count = 0;

// // Function to solve the Tower of Hanoi problem
// void towerOfHanoi(int N, char source, char auxiliary, char destination, int &stp)
// {
//     if (N == 1)
//     {
//         // Base case: Move the top disk from source to destination
//         cout << "Step->" << stp++ << "Move disk 1 from " << source << " to " << destination << endl;
//         count++;
//         return;
//     }
//     // Move N-1 disks from source to auxiliary using destination as the auxiliary rod
//     towerOfHanoi(N - 1, source, destination, auxiliary, stp);

//     // Move the Nth disk from source to destination
//     cout << "Step->" << stp++ << "Move disk " << N << " from " << source << " to " << destination << endl;
//     count++;

//     // Move N-1 disks from auxiliary to destination using source as the auxiliary rod
//     towerOfHanoi(N - 1, auxiliary, source, destination, stp);
// }
// int main()
// {
//     int N;
//     cout << "Enter the number of disks: ";
//     cin >> N;
//     int stp = 1;
//     // Solve the Tower of Hanoi problem for N disks
//     towerOfHanoi(N, 'A', 'B', 'C', stp);
//     cout << "Total Step is Required : " << count << endl;

//     return 0;
// }