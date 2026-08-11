#include "Enemy.hpp"

Enemy::Enemy(std::string name, int hp) : Entity(name, hp) {}

std::string	Enemy::describe() const 
{
	std::string description = "Enemy " + m_name + " (hp "
		+ std::to_string(currentHp()) + "/" + std::to_string(maxHp()) + ")";

	if (!isAlive())
		description += " [dead]";
	return description;
}
