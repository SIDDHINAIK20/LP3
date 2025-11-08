#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

struct Job {
    int id;       // Job ID
    int profit;   // Profit if completed before or on deadline
    int deadline; // Deadline (in time units)
};

// Comparator function to sort by descending profit
bool compare(Job a, Job b) {
    return a.profit > b.profit;
}

int main() {
    int n;
    cout << "Enter number of jobs: ";
    cin >> n;

    vector<Job> jobs(n);
    cout << "Enter Job ID, Profit, and Deadline:\n";
    for (int i = 0; i < n; i++) {
        cin >> jobs[i].id >> jobs[i].profit >> jobs[i].deadline;
    }

    // Step 1: Sort jobs in descending order of profit (like value/weight ratio)
    sort(jobs.begin(), jobs.end(), compare);

    // Step 2: Find maximum deadline (like knapsack capacity)
    int maxDeadline = 0;
    for (int i = 0; i < n; i++) {
        if (jobs[i].deadline > maxDeadline)
            maxDeadline = jobs[i].deadline;
    }

    // Step 3: Create time slots array (0 means free)
    vector<int> slot(maxDeadline + 1, -1);

    int totalProfit = 0;

    // Step 4: Assign jobs greedily
    for (int i = 0; i < n; i++) {
        // Try to schedule job at the latest free slot before its deadline
        for (int j = jobs[i].deadline; j > 0; j--) {
            if (slot[j] == -1) { // Slot is free
                slot[j] = jobs[i].id;
                totalProfit += jobs[i].profit;
                break;
            }
        }
    }

    // Step 5: Output final scheduled jobs
    cout << "\nJob sequence for maximum profit:\n";
    for (int i = 1; i <= maxDeadline; i++) {
        if (slot[i] != -1)
            cout << "Job " << slot[i] << " ";
    }

    cout << "\nTotal Profit: " << totalProfit << endl;

    return 0;
}
