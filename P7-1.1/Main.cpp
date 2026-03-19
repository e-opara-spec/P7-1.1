/*
Eric Opara
Date: 3/19/2026
Lab 7-1.1: Random Walk Simulation
*/

#include <iostream>
#include <random>
using namespace std;


static random_device rd;
static mt19937 gen(rd());
static uniform_int_distribution<int> dist(0, 8);

int randomSteps(void)                                       // generates a random number between 0 and 8 inclusive
{
    return dist(gen);
}

void moveDrunkard(int& x, int& y)                           // takes the current position of the drunkard and updates it based on a random step
{
    int step = randomSteps();

	switch (step)                                           // 0: right, 1: left, 2: up, 3: down, 4: up-right, 5: down-right, 6: up-left, 7: down-left, 8: stand still
    {
    case 0: x++; break;
    case 1: x--; break;
    case 2: y++; break;
    case 3: y--; break;
    case 4: x++; y++; break;
    case 5: x++; y--; break;
    case 6: x--; y++; break;
    case 7: x--; y--; break;
    case 8: break;                                          // stand still
    }
}

int main()
{
    const int NUM_DRUNKARDS = 10;
    const int SECONDS = 120;

	for (int i = 1; i <= NUM_DRUNKARDS; i++)               // simulate the random walk for each drunkard
    {
        int x = 0;
        int y = 0;

		for (int j = 0; j < SECONDS; j++)                  // move the drunkard for each second
        {
            moveDrunkard(x, y);
        }

        cout << "Drunkard #" << i
            << ": finished at location ("
            << x << ", " << y << ")" << endl;
    }

    return 0;
}