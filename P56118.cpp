#include <iostream>

int	main(void)
{
	int	first_value;
	int	second_value;

	std::cin >> first_value;
	std::cin >> second_value;
	std::cout << (first_value > second_value ? first_value : second_value) << std::endl;
	return (0);
}
