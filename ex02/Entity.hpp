#pragma once
#ifndef ENTITY_HPP
# define ENTITY_HPP

# include <string>

class Entity
{
public:
	Entity(std::string name, int maxHp);
	virtual void		takeDamage(int amount);
	void				heal(int amount);
	bool				isAlive() const;
	int					currentHp() const;
	int					maxHp() const;
	virtual std::string	describe() const= 0;
	virtual ~Entity();

protected:
	std::string	m_name;

private:
	int	m_maxHp;
	int	m_currentHp;
};

#endif
