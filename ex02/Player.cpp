#include "Player.hpp"
#include <iostream>

using std::to_string;

Player::Player(std::string name, int maxHp, int armor)
	: Entity(name, maxHp), m_armor(std::max(0, armor)) {}

void Player::takeDamage(int amount)
{
	int reduced = std::max(1, amount - m_armor);
	std::cout << m_name << "'s armor soaks " << (amount - reduced) << '\n';
	Entity::takeDamage(reduced);
}

std::string	Player::describe() const
{
	std::string description = "Player " + m_name + " (hp "
		+ to_string(currentHp()) + "/" + to_string(maxHp())
		+ ", armor " + to_string(m_armor) + ")";

	if (!isAlive())
		description += " [dead]";
	return description;
}
