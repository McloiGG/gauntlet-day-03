#include "Player.hpp"
#include <iostream>

using std::cout;
using std::endl;

Player::Player(std::string name) : Entity(name)
{
	cout << "+ Player    " << m_name << endl;
}

Player::~Player()
{
	cout << "- Player    " << m_name << endl;
}

std::string	Player::describe() const { return "Player " + m_name; }
