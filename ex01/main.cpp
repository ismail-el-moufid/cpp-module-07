#include "iter.hpp"

int main()
{

	int a[] = {1, 2, 3};
	const unsigned int na = sizeof(a) / sizeof(a[0]);

	std::cout << "Before increment: " << std::endl;
	iter(a, na, printConst<int>);

	iter(a, na, increment<int>);

	std::cout << "After increment: " << std::endl;
	iter(a, na, printConst<int>);

	const int b[] = {10, 20, 30};
	const unsigned int nb = sizeof(b) / sizeof(b[0]);

	std::cout << "Const array: " << std::endl;
	iter(b, nb, printConst<int>);

	std::cout << "String array: " << std::endl;
	std::string s[] = {"one", "two", "three"};
	const unsigned int ns = sizeof(s) / sizeof(s[0]);
	iter(s, ns, printConst<std::string>);

}