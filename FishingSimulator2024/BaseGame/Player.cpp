#include "Player.h"

Player::Player()
{
	//Player initialised
	tasks = 0;	//Starts at 0
	fishing = false;
	progress = 1;	//Starts at 1
	socksProgress = 0;	//Starts at 0	
	catChance = 0;	

	//This will change
	luck = 0;

}

Player::~Player()
{

}

void Player::handleInput(float dt)
{

}

void Player::update(float dt)
{

}
