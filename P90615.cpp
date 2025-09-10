#include <iostream>

int	main(void)
{
	int	first_value;
	int	second_value;
	int	third_value;
	int	big_value;

	std::cin >> first_value;
	std::cin >> second_value;
	std::cin >> third_value;

	if (first_value > second_value)
		big_value = (first_value > third_value ? first_value : third_value);
	else
		big_value = (second_value > third_value ? second_value : third_value);
	std::cout << big_value << std::endl;
	return (0);
}
