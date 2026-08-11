#include "Entity.hpp"
#include <iostream>

using std::cout;
using std::endl;

Entity::Entity(std::string name) : m_name(name)
{
	cout << "+ Entity    " << m_name << endl;
}

Entity::~Entity()
{
	cout << "- Entity    " << m_name << endl;
}
