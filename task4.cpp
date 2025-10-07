#include <limits.h>
#include <iostream>

const unsigned int in_num = 32104047;
const unsigned int max_len = 11;

int main()
{
	char result[max_len] = {'0', '0', '0', '0', '0', '0', '0', '0', '0', '0', '\0'};

       
	char ch[8] = {'1', '2', '3', '4', '5', '6', '7', '\0'};

	std::cout << in_num << std::endl;

	unsigned current = in_num;
	unsigned counter = 0;
	while (current > 0)
        {
		unsigned last_digit = current % 10;
		current = current / 10;
		std::cout << "Last digit: " << last_digit << std::endl;
		result[max_len - 2 - counter] = 48 + last_digit;
		counter += 1;
	}
        std::cout << "result: " << result << std::endl;
	return 0;
}	
