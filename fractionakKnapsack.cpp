// #include <iostream>
// #include <algorithm>
// using namespace std;

// // Structure to store item details
// struct Item {
//     int weight;
//     int value;
// };

// // Compare function to sort items by value/weight ratio
// bool compare(Item a, Item b) {
//     double ratio1 = (double)a.value / a.weight;
//     double ratio2 = (double)b.value / b.weight;
//     return ratio1 > ratio2; // higher ratio first
// }

// int main() {
//     int n;          // number of items
//     float capacity; // total capacity of knapsack

//     cout << "Enter number of items: ";
//     cin >> n;
//     cout << "Enter knapsack capacity: ";
//     cin >> capacity;

//     Item items[n];
//     cout << "Enter weight and value of each item:\n";
//     for (int i = 0; i < n; i++) {
//         cin >> items[i].weight >> items[i].value;
//     }

//     // Step 1: Sort items by value/weight ratio (descending)
//     sort(items, items + n, compare);

//     float totalValue = 0.0;      // Total value in knapsack
//     float remainingCapacity = capacity;

//     // Step 2: Pick items one by one
//     for (int i = 0; i < n; i++) {
//         if (items[i].weight <= remainingCapacity) {
//             // Take whole item
//             totalValue += items[i].value;
//             remainingCapacity -= items[i].weight;
//         } else {
//             // Take fractional part
//             float fraction = remainingCapacity / items[i].weight;
//             totalValue += items[i].value * fraction;
//             break; // Knapsack is full
//         }
//     }

//     // Step 3: Print result
//     cout << "Maximum value in knapsack = " << totalValue << endl;

//     return 0;
// }


#include<iostream>
#include<algorithm>
using namespace std;

struct Item{
    int val;
    int wt;
};

bool compare(Item a, Item b){
    double r1=(double)a.val / (double)a.wt;
    double r2=(double)b.val / (double)b.wt;
    return r1 > r2;
}

int main(){
    int n;
    cin>>n;
    int capacity;
    cin>>capacity;
    Item items[n];
    for(int i=0;i<n;i++){
        cin>>items[i].val>>items[i].wt;
    }

    sort(items,items+n,compare);

    float remainingCap=capacity;
    float totalVal=0.0;

    for(int i=0;i<n;i++){
        if(items[i].wt <= remainingCap){
            totalVal+=items[i].val;
            remainingCap-=items[i].wt;
        }
        else{
            double fraction=(double)remainingCap / (double)items[i].wt;
            totalVal+=items[i].val * fraction;
            break;

        }
    }
    cout<<"Max. Value in Knapsack:"<<totalVal;
}
