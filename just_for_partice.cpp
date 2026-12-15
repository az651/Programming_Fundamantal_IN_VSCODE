
nclude <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
    // QUESTION 1

    // declaring variables
    string surveyName;
    string batchCode;
    int targetPerGroup;
    char audienceLabel;
    int reportChoice;

    // taking input from user
    cout<<"\nEnter survey name: ";
    getline(cin, surveyName);

    cout << "\nEnter batch code: ";
    getline(cin, batchCode);

    cout<<"\nEnter response target per group (1-100): ";
    cin>>targetPerGroup;

    cout<<"\nEnter expected audience label (one letter, e.g. S): ";
    cin>>audienceLabel;

    cout<<"\nEnter report choice (1: Coverage, 2: Action, 3: Full report): ";
    cin>>reportChoice;

    // displaying the user  details
    cout<<"\n---------- Campus Survey Coverage Monitor ----------";
    cout<<"\nSurvey Name      : "<<surveyName;
    cout << "\nBatch Code       : " << batchCode;
    cout << "\nTarget per Group : " << targetPerGroup;
    cout << "\nAudience Label   : " << audienceLabel;
    cout << "\nReport Choice    : " << reportChoice;
    cout << "\n----------------------------------------------------\n";

    // QUESTION 2

    // declaring variables
    int groupA, groupB, groupC;

    // taking input from user
    cout<<"\nEnter responses for Group A: ";
    cin>>groupA;
    cout<<"\nEnter responses for Group B: ";
    cin>>groupB;
    cout<<"\nEnter responses for Group C: ";
    cin >> groupC;

    cout;

    // QUESTION 5 - INPUT VALIDATION
    if (targetPerGroup < 1 || targetPerGroup > 100)
    {
        cout << "\nError: Target per group must be from 1 through 100.\n";
        cout << "Calculations and report skipped.\n";
        return 0;
    }
    else if (groupA < 0 || groupA > targetPerGroup)
    {
        cout << "\nError: Group A count must be from 0 through " << targetPerGroup << ".\n";
        cout << "Calculations and report skipped.\n";
        return 0;
    }
    else if (groupB < 0 || groupB > targetPerGroup)
    {
        cout << "\nError: Group B count must be from 0 through " << targetPerGroup << ".\n";
        cout << "Calculations and report skipped.\n";
        return 0;
    }
    else if (groupC < 0 || groupC > targetPerGroup)
    {
        cout << "\nError: Group C count must be from 0 through " << targetPerGroup << ".\n";
        cout << "Calculations and report skipped.\n";
        return 0;
    }
    else if (reportChoice < 1 || reportChoice > 3)
    {
        cout << "\nError: Report choice must be 1, 2 or 3.\n";
        cout << "Calculations and report skipped.\n";
        return 0;
    }

    // QUESTION 2: CALCULATIONS

    // calculating the total, average and percentage
    int totalResponses = groupA + groupB + groupC;
    double averageResponses = static_cast<double>(totalResponses) / 3;
    double coveragePercentage =
        static_cast<double>(totalResponses) / (3 * targetPerGroup) * 100;

    // QUESTION 3: COVERAGE BAND
    string coverageBand;
    if (coveragePercentage >= 90)
        coverageBand = "Excellent";
    else if (coveragePercentage >= 80)
        coverageBand = "Strong";
    else if (coveragePercentage >= 70)
        coverageBand = "Adequate";
    else if (coveragePercentage >= 60)
        coverageBand = "Limited";
    else if (coveragePercentage >= 50)
        coverageBand = "Low";
    else
        coverageBand = "Very Low";

    // QUESTION 4: NESTED FOLLOW-UP
    double minimumPerGroup = 0.70 * targetPerGroup;   // 70% of the target
    string followUpAction;

    if(coveragePercentage >= 80){
        if(groupA >= minimumPerGroup && groupB >= minimumPerGroup && groupC >= minimumPerGroup){
            followUpAction = "Ready to Analyse";
        }
        else{
            followUpAction = "Review Group Coverage";
        }
    }
    else{
        followUpAction = "Collect More Responses";
    }

    // QUESTION 4: REPORT MENU
    cout << setprecision(10);   // show the coverage without rounding it off

    switch (reportChoice)
    {
        case 1:
            cout << "\n----- Coverage Report -----\n";
            cout << "\nTotal Responses     : " << totalResponses;
            cout << "\nAverage Responses   : " << averageResponses;
            cout << "\nCoverage Percentage : " << coveragePercentage << "%";
            cout << "\nCoverage Band       : " << coverageBand;
            break;

        case 2:
            cout << "\n----- Action Report -----\n";
            cout << "\nFollow-up Action    : " << followUpAction;
            break;

        case 3:
            cout << "\n----- Full Report -----\n";
            cout << "\nTotal Responses     : " << totalResponses;
            cout << "Average Responses   : " << averageResponses;
            cout << "\nCoverage Percentage : " << coveragePercentage << "%";
            cout << "\nCoverage Band       : " << coverageBand;
            cout << "\nFollow-up Action    : " << followUpAction;
            break;

        default:
            cout << "\nError: Invalid report choice. Please choose 1, 2 or 3.\n";
    }

    return 0;
}