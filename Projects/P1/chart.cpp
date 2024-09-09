#include <iostream>
// #include <algorithm>

using namespace std;

#define MAX_BARS 100

int main() 
{
    int bars[MAX_BARS], numOfBars = 0, heightOfBar = -1, maxHeightOfBar = 0;

    // first input
    cin >> heightOfBar;
    // Read input values
    while (heightOfBar != 0) 
    {
        if (numOfBars < MAX_BARS) 
        {
            bars[numOfBars] = heightOfBar;
            numOfBars++;
            if (heightOfBar > maxHeightOfBar)
                maxHeightOfBar = heightOfBar;
        }
        cin >> heightOfBar;
    }

    if (numOfBars == 0) 
    {
        return 0; // No bars to print
    }

    // // Find the maximum height of the bars
    // int max_height = 0;
    // for (int i = 0; i < numOfBars; ++i) {
    //     if (bars[i] > max_height) {
    //         max_height = bars[i];
    //     }
    // }

    // Generate the bar chart
    for (int row = maxHeightOfBar; row > 0; row--) 
    {
        for (int col = 0; col < numOfBars; col++) 
        {
            if (bars[col] >= row) 
            {
                cout << '*';
            } 
            else 
            {
                cout << ' ';
            }
            // Print space between bars except after the last bar
            if (col < numOfBars - 1) 
            {
                cout << ' ';
            }
        }
        cout << endl;
    }

    return 0;
}
