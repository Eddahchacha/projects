#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    double revenue[7];
    double totalRevenue = 0, averageRevenue;

    cout << "--- Weekly Revenue Tracker ---\n";
    for (int i = 0; i < 7; i++) {
        cout << "Enter revenue for day " << (i + 1) << ": ";
        cin >> revenue[i];
        totalRevenue += revenue[i];
    }
    averageRevenue = totalRevenue / 7.0;

    cout << "\nTotal Weekly Revenue : " << totalRevenue << endl;
    cout << "Average Daily Revenue: " << averageRevenue << endl;

    int occupancy[5][10];
    srand(time(0));
    for (int f = 0; f < 5; f++)
        for (int r = 0; r < 10; r++)
            occupancy[f][r] = rand() % 2;

    cout << "\n--- Room Occupancy (One Branch) ---\n";
    for (int f = 0; f < 5; f++) {
        int occupied = 0, vacant = 0;
        for (int r = 0; r < 10; r++) {
            if (occupancy[f][r] == 1)
                occupied++;
            else
                vacant++;
        }
        cout << "Floor " << (f + 1) << " -> Occupied: " << occupied
             << ", Vacant: " << vacant << endl;
    }

    int chain[3][5][10];
    for (int b = 0; b < 3; b++)
        for (int f = 0; f < 5; f++)
            for (int r = 0; r < 10; r++)
                chain[b][f][r] = rand() % 2;

    int totalOccupied = 0;
    for (int b = 0; b < 3; b++)
        for (int f = 0; f < 5; f++)
            for (int r = 0; r < 10; r++)
                if (chain[b][f][r] == 1)
                    totalOccupied++;

    cout << "\n--- Multiple Branches (3D Array) ---\n";
    cout << "Total Occupied Rooms Across All Branches: " << totalOccupied << endl;

    return 0;
}