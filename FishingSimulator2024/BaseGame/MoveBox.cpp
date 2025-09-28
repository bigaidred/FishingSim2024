#include "MoveBox.h"
#include <iostream>

MoveBox::MoveBox()
{

}

MoveBox::~MoveBox()
{

}

void MoveBox::dayUpdate(float dt, Scene* currScene)
{
	//This switch statement... is going to be fucking huge....
	//Hmmmmmmmm ..... (Pretend the thinking emoji is in here)
	//Maybe we should have another idea for this one day....

	//BUT NOT TODAY CHUM HERE YOU GO!! ENJOY THIS WALL OF CODE!!!
	//(For now...)
	switch (*currScene)
	{
		//---PATH 1 HERE---
	case(Scene::PATH1):
	{
		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{
			//Vars set for scene 1
			setPosition(sf::Vector2f(270.0f, 312.0f));
			setCollisionBox(0, 0, 126, 76);
		};	break;

		case(MovementType::SECONDARY):
		{
			//Vars set for scene 1 
			setPosition(sf::Vector2f(0, 0));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		}
	};	break;

	//---PATH 2 HERE---
	case(Scene::PATH2):
	{
		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{
			setPosition(sf::Vector2f(222.0f, 226.0f));
			setCollisionBox(0, 0, 196, 118);
		};	break;

		case(MovementType::SECONDARY):
		{
			setPosition(sf::Vector2f(0, 550));
			setCollisionBox(0, 0, 650, 100);
		};	break;
		}
	};	break;

	//---PATH 3 HERE---
	case(Scene::PATH3):
	{
		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{
			setPosition(sf::Vector2f(334.0f, 328.0f));
			setCollisionBox(0, 0, 132, 42);
		};	break;

		case(MovementType::SECONDARY):
		{
			setPosition(sf::Vector2f(0, 550));
			setCollisionBox(0, 0, 650, 100);
		};	break;

		case(MovementType::TERTIARY):
		{
			setPosition(sf::Vector2f(0.0f, 0.0f));
			setCollisionBox(0, 0, 0, 0);
		};	break;
		}
	};	break;

	//---PATH 4 HERE---
	case(Scene::PATH4):
	{
		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{
			setPosition(sf::Vector2f(14.0f, 266.0f));
			setCollisionBox(0, 0, 294, 148);
		};	break;

		case(MovementType::SECONDARY):
		{
			setPosition(sf::Vector2f(0, 550));
			setCollisionBox(0, 0, 650, 100);
		};	break;

		case(MovementType::TERTIARY):
		{
			setPosition(sf::Vector2f(540.0f, 416.0f));
			setCollisionBox(0, 0, 110, 120);

		};	break;

		case(MovementType::QUAD):
		{
			setPosition(sf::Vector2f(0.0f, 0.0f));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		}
	};	break;

	//---PATH 5 HERE---
	case(Scene::PATH5):
	{
		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{
			setPosition(sf::Vector2f(210.0f, 296.0f));
			setCollisionBox(0, 0, 162, 116);
		};	break;

		case(MovementType::SECONDARY):
		{
			setPosition(sf::Vector2f(0, 550));
			setCollisionBox(0, 0, 650, 100);
		};	break;

		case(MovementType::TERTIARY):
		{
			setPosition(sf::Vector2f(0.0f, 0.0f));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		}
	};	break;

	//---PATH 6 HERE---
	case(Scene::PATH6):
	{
		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{
			setPosition(sf::Vector2f(258.0f, 254.0f));
			setCollisionBox(0, 0, 102, 84);
		};	break;

		case(MovementType::SECONDARY):
		{
			setPosition(sf::Vector2f(0, 550));
			setCollisionBox(0, 0, 650, 100);
		};	break;

		case(MovementType::TERTIARY):
		{
			setPosition(sf::Vector2f(0.0f, 0.0f));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		}
	};	break;

	//---BRIDGE HERE---
	case(Scene::BRIDGE):
	{
		switch (movementType)
		{
		case(MovementType::QUAD):
		{
			setPosition(sf::Vector2f(0.0f, 274.0f));
			setCollisionBox(0, 0, 74, 376);
		};	break;

		case(MovementType::SECONDARY):
		{
			setPosition(sf::Vector2f(0.0f, 0.0f));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		case(MovementType::TERTIARY):
		{
			setPosition(sf::Vector2f(0.0f, 0.0f));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		case(MovementType::PRIMARY):
		{
			setPosition(sf::Vector2f(0.0f, 0.0f));
			setCollisionBox(0, 0, 0, 0);
		};	break;
		}
	};	break;
	//---DAM HERE---
	case(Scene::DAM):
	{
		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{
			setPosition(sf::Vector2f(0.0f, 0.0f));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		case(MovementType::SECONDARY):
		{
			setPosition(sf::Vector2f(0, 550));
			setCollisionBox(0, 0, 650, 100);
		};	break;
		}
	}	break;

	case(Scene::FISHING):
	{
		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{
			setPosition(sf::Vector2f(0, 0));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		case(MovementType::SECONDARY):
		{
			setPosition(sf::Vector2f(0.0f, 0.0f));
			setCollisionBox(0, 0, 0, 0);
		};	break;
		}
	}	break;
	}

	//---THIS CONCLUDES THE MAIN DAYTIME SCENES FOR NOW!!!!---
}

void MoveBox::nightUpdate(float dt, NightScene* currScene)
{
	switch (*currScene)
	{
		//---GATE HERE---
	case(NightScene::GATE):
	{
		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{
			//Vars set for scene 1

			setPosition(sf::Vector2f(0, 0));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		case(MovementType::SECONDARY):
		{
			//Vars set for scene 1 
			setPosition(sf::Vector2f(0.0f, 550.0f));
			setCollisionBox(0, 0, 650, 100);
		};	break;

		}
	};	break;

	case(NightScene::PATH1):
	{
		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{
			setPosition(sf::Vector2f(212, 180));
			setCollisionBox(0, 0, 120, 130);

			
		};	break;

		case(MovementType::SECONDARY):
		{
			setPosition(sf::Vector2f(0.0f, 550.0f));
			setCollisionBox(0, 0, 650, 100);
		};	break;

		case(MovementType::QUAD):
		{
			setPosition(sf::Vector2f(0.0f, 0.0f));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		}
	};	break;

	case(NightScene::CORNER):
	{
		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{

			setPosition(sf::Vector2f(0, 0));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		case(MovementType::SECONDARY):
		{

			setPosition(sf::Vector2f(0, 550));
			setCollisionBox(0, 0, 650, 100);
		};	break;

		case(MovementType::TERTIARY):
		{

			setPosition(sf::Vector2f(0, 0));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		case(MovementType::QUAD):
		{
			setPosition(sf::Vector2f(0.0f, 280.0f));
			setCollisionBox(0, 0, 190, 120);
		};	break;

		}
	};	break;

	case(NightScene::CROSSROADS):
	{
		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{
			//Vars set for crossroads
			setPosition(sf::Vector2f(320, 280.0));
			setCollisionBox(0, 0, 68, 74);
		
		};	break;

		case(MovementType::SECONDARY):
		{
			//Vars set for crossroads
			setPosition(sf::Vector2f(0, 550.0));
			setCollisionBox(0, 0, 650, 100);
		};	break;

		case(MovementType::TERTIARY):
		{
			//Vars set for CROSSROADS
			setPosition(sf::Vector2f(500.0f, 350.0f));
			setCollisionBox(0, 0, 116, 58);
		};	break;

		case(MovementType::QUAD):
		{
			//Vars set for crossroads
			setPosition(sf::Vector2f(0, 0.0));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		}

	};	break;

	case(NightScene::MAINSTREET):
	{
		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{
			setPosition(sf::Vector2f(212, 210.0));
			setCollisionBox(0, 0, 96, 50);
		};	break;

		case(MovementType::SECONDARY):
		{
			setPosition(sf::Vector2f(0, 550.0));
			setCollisionBox(0, 0, 312, 100);

			
		};	break;

		case(MovementType::TERTIARY):
		{
			setPosition(sf::Vector2f(560.0f, 300.0f));
			setCollisionBox(0, 0, 90, 650);
		};	break;
		
		case(MovementType::QUAD):
		{
			setPosition(sf::Vector2f(0, 280.0));
			setCollisionBox(0, 0, 50, 470);
		};	break;


		}

	};	break;

	case(NightScene::TRAINSTATION):
	{
		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{
			setPosition(sf::Vector2f(320.0f, 310.0f));
			setCollisionBox(0, 0, 60, 50);
		};	break;

		case(MovementType::SECONDARY):
		{
			setPosition(sf::Vector2f(0, 0));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		case(MovementType::TERTIARY):
		{
			setPosition(sf::Vector2f(0, 0.0));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		case(MovementType::QUAD):
		{
			setPosition(sf::Vector2f(0, 400.0));
			setCollisionBox(0, 0, 106, 250);
			
		};	break;

	};	break;

	case(NightScene::SUPERMARKET):
	{
		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{
			setPosition(sf::Vector2f(0.0f, 0.0f));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		case(MovementType::SECONDARY):
		{
			setPosition(sf::Vector2f(0, 0));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		case(MovementType::TERTIARY):
		{
			setPosition(sf::Vector2f(0, 0.0));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		case(MovementType::QUAD):
		{
			setPosition(sf::Vector2f(0, 100.0));
			setCollisionBox(0, 0, 50, 520);
		};	break;


		}

	};	break;

	case(NightScene::PARK):
	{
		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{
			setPosition(sf::Vector2f(210.0f, 250.0f));
			setCollisionBox(0, 0, 180, 50);
		};	break;

		case(MovementType::SECONDARY):
		{
			setPosition(sf::Vector2f(0, 550.0));
			setCollisionBox(0, 0, 650, 100);
		};	break;

		case(MovementType::TERTIARY):
		{
			setPosition(sf::Vector2f(0, 0.0));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		case(MovementType::QUAD):
		{
			setPosition(sf::Vector2f(0, 0));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		}

	};	break;

	case(NightScene::MAINSTREET2):
	{
		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{
			setPosition(sf::Vector2f(240.0f, 300.0f));
			setCollisionBox(0, 0, 110, 50);
		};	break;

		case(MovementType::SECONDARY):
		{
			setPosition(sf::Vector2f(0, 550.0));
			setCollisionBox(0, 0, 325, 100);
		};	break;

		case(MovementType::TERTIARY):
		{
			setPosition(sf::Vector2f(520, 420.0));
			setCollisionBox(0, 0, 130, 230);
		};	break;

		case(MovementType::QUAD):
		{
			setPosition(sf::Vector2f(96, 300));
			setCollisionBox(0, 0, 46, 52);
		};	break;

		}

	};	break;

	case(NightScene::OCEAN):
	{
		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{
			setPosition(sf::Vector2f(0, 0.0));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		case(MovementType::SECONDARY):
		{
			setPosition(sf::Vector2f(0, 0));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		case(MovementType::TERTIARY):
		{
			setPosition(sf::Vector2f(0, 0));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		case(MovementType::QUAD):
		{
			setPosition(sf::Vector2f(0.0f, 370.0f));
			setCollisionBox(0, 0, 110, 280);
			
		};	break;

		}

	};	break;

	case(NightScene::BACKROAD):
	
		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{
			setPosition(sf::Vector2f(0.0f, 0.0f));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		case(MovementType::SECONDARY):
		{
			setPosition(sf::Vector2f(0, 550.0));
			setCollisionBox(0, 0, 650, 100);
		};	break;

		case(MovementType::TERTIARY):
		{
			setPosition(sf::Vector2f(0, 0));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		}

	};	break;

	case(NightScene::PUB):

		switch (movementType)
		{
		case(MovementType::PRIMARY):
		{
			setPosition(sf::Vector2f(0.0f, 0.0f));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		case(MovementType::SECONDARY):
		{
			setPosition(sf::Vector2f(0, 550.0));
			setCollisionBox(0, 0, 650, 100);
		};	break;

		case(MovementType::TERTIARY):
		{
			setPosition(sf::Vector2f(0, 0));
			setCollisionBox(0, 0, 0, 0);
		};	break;

		case(MovementType::QUAD):
		{
			setPosition(sf::Vector2f(0, 0));
			setCollisionBox(0, 0, 0, 0);
		};	break;

	};	break;

	}
}

void MoveBox::handleInput(float dt)
{

}

//Getter and setter for box movement types
MovementType MoveBox::getMovementType()
{
	return movementType;
}

void MoveBox::setMovementType(MovementType setType)
{
	movementType = setType;
}

//Rest movebox collision
void MoveBox::resetter()
{
	setCollisionBox(0, 0, 0, 0);
}

