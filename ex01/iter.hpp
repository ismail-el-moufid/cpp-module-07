#pragma once

#include <iostream>

template <typename T, typename Func>
void iter(T* array, const unsigned int length, Func func)
{
	for (unsigned int i = 0; i < length; ++i)
		func(array[i]);
}


template <typename U>
void printConst(const U &x)
{
	std::cout << x << std::endl;
}


template <typename U>
void printNonConst(U &x)
{
	std::cout << x << std::endl;
}

template <typename U>
void increment(U &x)
{
	++x;
}
