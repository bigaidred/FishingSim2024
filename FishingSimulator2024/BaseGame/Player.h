#pragma once

#include "BaseClasses/GameObject.h"

//Store player related information
class Player : public GameObject
{
public:

	Player();
	~Player();

	void handleInput(float dt);
	void update(float dt);

	void setFishing(bool newFishing)
	{
		fishing = newFishing;
	};

	void setTasks(int newTasks)
	{
		tasks = newTasks;
	};

	bool getFishing()
	{
		return fishing;
	};

	int getTasks()
	{
		return tasks;
	};

	int getSocks()
	{
		return socksProgress;
	};

	void setSocks(int newProg)
	{
		socksProgress = newProg;
	};

	int getProgress()
	{
		return progress;
	};

	void setProgress(int newProg)
	{
		progress = newProg;
	};

	void setChance(int newChance)
	{
		catChance = newChance;
	}

	int getChance()
	{
		return catChance;
	};

	void setLuck(int newLuck)
	{
		luck = newLuck;
	}

	int getLuck()
	{
		return luck;
	};

private:

	bool fishing;
	int tasks;
	int progress;
	int socksProgress;
	int catChance;
	int luck;

};

