#include <iostream>
#include <cstdint>

uint16_t bitConverter(uint16_t userNum, uint16_t divideNum)
{
	if ((userNum / divideNum) % 2 == 1)
	{
		return 1;
	}
	else  
	{
		return 0;
	}
}

int main()
{
	std::cout << "Please enter an integer from 0-255 that you want to convert to 8-bit binary number: \n";
	uint16_t userNum{};
	std::cin >> userNum;
	std::uint16_t convertedBit{};


	
	std::cout << bitConverter(userNum, 128);
	std::cout << bitConverter(userNum, 64);
	std::cout << bitConverter(userNum, 32);
	std::cout << bitConverter(userNum, 16);

	std::cout << ' ';

	std::cout << bitConverter(userNum, 8);
	std::cout << bitConverter(userNum, 4);
	std::cout << bitConverter(userNum, 2);
	std::cout << bitConverter(userNum, 1);


	// Will get the 8-bit number, but prints it in decimal form
	/* convertedBit |= (bitConverter(userNum, 128) << 7);
	convertedBit |= (bitConverter(userNum, 64) << 6);
	convertedBit |= (bitConverter(userNum, 32) << 5);
	convertedBit |= (bitConverter(userNum, 16) << 4);
	convertedBit |= (bitConverter(userNum, 8) << 3);
	convertedBit |= (bitConverter(userNum, 4) << 2);
	convertedBit |= (bitConverter(userNum, 2) << 1);
	convertedBit |= (bitConverter(userNum, 1) << 0);
	std::cout << convertedBit; */
}




