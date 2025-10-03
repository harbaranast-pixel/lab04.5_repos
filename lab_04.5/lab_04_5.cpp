#include <iostream>
#include <iomanip>
#include <time.h>
using namespace std;
int main()
{
	double x, y, R;
	cout << "R= "; cin >> R;

	srand((unsigned)time(NULL));

		for (int i = 0; i < 10; i++)
		{
			x = -2.0 * R + rand() * (4.0 * R) / RAND_MAX;
			y = -2.0 * R + rand() * (4.0 * R) / RAND_MAX;

			if (((x - R) * (x - R) + (y + R) * (y + R) >= R * R) && x <= 0 && y <= 0 && x >= -R && y >= -R ||
				((x + R) * (x + R) + (y - R) * (y - R) >= R * R) && x >= 0 && y >= 0 && x <= R && y <= R)
				cout << setw(8) << setprecision(4) << x << " "
				<< setw(8) << setprecision(4) << y << " " << "yes" << endl;
			else
				cout << setw(8) << setprecision(4) << x << " "
				<< setw(8) << setprecision(4) << y << " " << "no" << endl;
		}
	return 0;
}