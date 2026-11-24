#include<iostream>
using namespace std;

void getPopulation(int& population);
void getYears(int& years);
void getBirths(int& births);
void getDeaths(int& deaths);
void projectPopulation(int&population, int births, int deaths);

int main ()
{
    int population, births, deaths, years;
    
    getPopulation(population);
    getBirths(births);
    getDeaths(deaths);
    getYears(years);
 
    
    int year = 1;
    while (year <= years)
    {
        projectPopulation(population, births, deaths);
        cout << "Project population for Year " << year << " is " << population << endl;
        year++;
    }
    
    return 0;
}

void getPopulation(int& population)

{
    
    cout << "Enter size of a population (Minimum 2): ";
    cin >> population;
    while (population < 2)
    
    {
        cout << "Invalid Population. " << endl;
        cout << "Enter size of a population (Minimum 2): ";
        cin >> population;
    }
}

void getBirths(int& births)

{
    cout << "Enter approximate number of births (Annually):  ";
    cin >> births;
    
}

void getDeaths(int& deaths)

{
    cout << "Enter approximate number of deaths (Annually):  ";
    cin >> deaths;
}

void getYears(int& years)

{
    cout << "Enter number of projected years (Minimum 1):  ";
    cin >> years;
    while (years < 1)
    {
        cout << "Invalid Year." << endl;
        cout << "Enter number of projected years (Minimum 1): ";
        cin >> years;
    }
}

void projectPopulation(int&population, int births, int deaths)

{
    if (population <= 0)
    {
        population = 0;
        return;
    }
    double B = static_cast<double>(births) / population;
    double D = static_cast<double>(deaths) / population;
    double newSize = population * (1 + B) * (1 - D);
    if (newSize < 0)
    newSize = 0;
    population = static_cast<int>(newSize + 0.00001);
}

