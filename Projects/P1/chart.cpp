// chart.cpp
// Anwar, Omar
// oanwar

/***************************************************************************************************************************************************/
#include <iostream>
using namespace std;

#define MAX_BARS 100 // defines the max possible size for the array
/***************************************************************************************************************************************************/

// Purpose: stores all the relevant information related to the bar chart in a unified manner which can be passed around easily
struct barChart
{
    int bars[MAX_BARS];
    int numOfBars=0;
    int maxHeightOfBars=-1;
};

/***************************************************************************************************************************************************/

// Purpose: Will get the user input for the bar chart, count total number of bars and find the max height out of all of them
// Input Parameters: Address of the barChart instance where the information has to be stored
// Output Parameters: None
// Return Value: None

void getBarChartInformation(barChart* chart)
{
    int heightOfBar;
    
    // first input
    cin >> heightOfBar;
    
    // Read input values
    while (heightOfBar > 0 ) 
    {
        if (chart->numOfBars < MAX_BARS) 
        {
            chart->bars[chart->numOfBars] = heightOfBar;
            // total being counted
            chart->numOfBars++;
            // max possible height of bar being checked
            if (heightOfBar > chart->maxHeightOfBars)
                chart->maxHeightOfBars = heightOfBar;
        }
        cin >> heightOfBar;
    }
}

/***************************************************************************************************************************************************/

// Purpose: Will draw the bar chart according to the information that is provided to it in the barChart instance
// Input Parameters: Address of the barChart instance where the information is stored
// Output Parameters: output to stdout
// Return Value: None

void drawBarChart(barChart* chart)
{
    // Generate the bar chart
    // rows will be decided by max height, going down to zero
    for (int row = chart->maxHeightOfBars; row > 0; row--) 
    {
        // columns will be decided by number of bars
        for (int col = 0; col < chart->numOfBars; col++) 
        {
            // if the bar height is greater or equal to current row, print a *
            if (chart->bars[col] >= row) 
            {
                cout << '*';
            } 
            else // columns with a value less than row will not print untill the row number is equal or less than it
            {
                cout << ' ';
            }
        }
        cout << endl;
    }
}

/***************************************************************************************************************************************************/

// Purpose: It'll create an instance of barChart and call the two ftns to getInformation and draw
// Input Parameters: None
// Output Parameters: None
// Return Value: return 0 upon success

int main() 
{
    barChart* chart = new barChart;

    getBarChartInformation(chart);
    // if no values were added, nothing to print and just return    
    if(chart->numOfBars == 0)
        return 0;
    
    drawBarChart(chart);

    delete chart;
    return 0;
}
