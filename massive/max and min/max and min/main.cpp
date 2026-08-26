#include <iostream>

int main()
{
	int arr[10] = { 5, 2, 9, 1, 5, 6, 3, 7, 8, 4 };
	for (int i = 0; i < 10; i++)
	{
		for (int j = i + 1; j < 10; j++)
		{
			if (arr[i] > arr[j])
			{
				int b = arr[i];
				arr[i] = arr[j];
				arr[j] = b;
			}
		}
		std::cout << arr[i] << std::endl;
	}
	std::cout << "The minimum value is: " << arr[0] << std::endl;
	std::cout << "The maximum value is: " << arr[9] << std::endl;
}