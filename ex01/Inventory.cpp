#include "Inventory.hpp"
#include <iostream>

using std::cout;
using std::endl;

Inventory::Inventory(const std::string& owner, std::initializer_list<std::string> items)
	: m_owner(owner), m_count(items.size()), m_items(new std::string[m_count])
{
	cout << "+ Inventory " << m_owner << " (";
	for (std::size_t i = 0; i < m_count; ++i)
	{
		cout << items.begin()[i];
		if (i < m_count - 1)
			cout << ", ";
	}
	cout << ")" << endl;
	std::copy(items.begin(), items.end(), m_items);
}

Inventory::~Inventory()
{
	cout << "- Inventory " << m_owner << " (";
	for (std::size_t i = 0; i < m_count; ++i)
	{
		cout << m_items[i];
		if (i < m_count - 1)
			cout << ", ";
	}
	cout << ")" << endl;
	delete[] m_items;
}
