#include <iostream>
using namespace std;


class Enemy {
protected:
	int attackPower;//This variable can be used by classes that inherit from Enemy
public:
	//This function sets the attack power
	void setAttackPower(int a) {
		attackPower = a;
	}
};

class Ninja : public Enemy{//Ninja, the derived class, can use functions and variables from the base class
public:
	//Ninja attacks with its attack power
	void attack()
	{
		//Uses storage variable from Enemy (base) class. Inheritance in action - Ninja inherited this variable from Enemy
		cout << "Ninja attack! " << attackPower << " damage" << endl;
	}
};

class Monster : public Enemy {//Monster, the derived class, can use functions and variables from base class
public:
	//Monster attacks with its attack power
	void attack()
	{
		//Uses storage variable from Enemy (base) class. Inheritance in action - Monster inherited this variable from Enemy
		cout << "Monster attack! " << attackPower << " damage" << endl;
	}
};

int main() {
	//Creates a Ninja object
	Ninja n;
	//Creates a monster object
	Monster m;
	//Creates a pointer to Enemy that points to the Ninja object
	//Stores the memory address of the Ninja object
	Enemy* enemy1 = &n;
	//Creates a pointer to Enemy that points to the Monster object
	//Stores the memory address of the Monster object
	Enemy* enemy2 = &m;
	//Set Ninja's attack power to 29 by using function from the base (Enemy) class
	enemy1->setAttackPower(29);

	//Set Monster attack power to 99 by using function from the base (Enemy) class
	enemy2->setAttackPower(99);
	//The Ninja attacks
	n.attack();
	//Monster attacks
	m.attack();

	return 0;
}
	