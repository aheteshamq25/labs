#include <iostream>

using namespace std;

int fibo(int n)
{
	if (n == 0)
	{
		return 0;
	}
	if (n == 1)
	{
		return 1;
	}

	return fibo(n - 1) + fibo(n - 2);
}

int main()
{
	int n;
	cout << "Enter the number of rows: ";
	cin >> n;

	cout << "The fibonacci Triangle is: " << endl;

	int count = 0;

	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < i + 1; j++)
		{
			cout << fibo(count) << " ";
			count++;
		}
		cout << endl;
	}
}
