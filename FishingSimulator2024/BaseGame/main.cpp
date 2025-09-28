//This program contains a base setup for all my SFML games
//Input class, audio class etc. etc. as well as main function setup
//Whenever anything new is needed for specific games, copypaste allll these files and put them within your new game project
//Any new classes, put in standard header and source files
//BaseClass stuff is only for ME and ME alone ok chum?
//For lack of any confusion, whenever I say "chum" in this code, I'm referring to future me
//Future me who is hopefully making swag ass cool ass epic games
//(This is 2024, I'm not cringe I'm saying these words "ironically" so it loops back around to being ok (Atleast for now)) B)
// You may not need all of the functions and variables within the baseclasses
// You may remove them as you wish!
// You may find you need some new functions or variables or even entire classes added
// You may add them as you wish!
// This is a broad general simple starter program just to get most of the basics in
// It's your game and by your game I do mean our game but we'll be deciding what we want specifically later
// Saves you and by you I mean me and by me I mean us from having to rewrite all this stuff
//Good luck chum

//SFML INCLUDES
#include <SFML/Graphics.hpp>

//Base class includes
#include "BaseClasses/Input.h"
#include "BaseClasses/SoundManager.h"
#include "BaseClasses/GameState.h"


//Add game-specific includes here in future eg. specific levels or scenes or states or suchlike or something

#include "Menu.h"
#include "DayLevel.h"
#include "EndScreen.h"

//OK gamers - Hustle mode: Activated B)

void windowEvent(sf::RenderWindow* window, Input* in)
{

    //Window events handled here, cleaner than keeping it in main
    sf::Event event;
    while (window->pollEvent(event)) {
        //Switch statment for window event handling
        switch (event.type)
        {
            //Window close event
        case (sf::Event::Closed):
        {
            window->close();
        };  break;
        //Window resize event
        case(sf::Event::Resized):
        {
            //You will *NOT* resize the window to anything other than this!!! (1984 reference)
            window->setSize(sf::Vector2u(650, 650));
        };  break;
        //Input events are here, these are sent to functions in input class
        case(sf::Event::KeyPressed):
        {
            //Sends in code of pressed key
            //Sets it to be down
            in->setKeyDown(event.key.code);
        };  break;
        case(sf::Event::KeyReleased):
        {
            //OPPOSITE! now we're setting key UP :3
            in->setKeyUp(event.key.code);

        };  break;
       //And now the mouse!

        //Keep an eye on the mouse's position
        case(sf::Event::MouseMoved):
        {
            //X and y set in input class
            in->setMouseX(event.mouseMove.x);
            in->setMouseY(event.mouseMove.y);

        };  break;

        //Mouse button press
        case(sf::Event::MouseButtonPressed):
        {
            if (event.mouseButton.button == sf::Mouse::Left)
            {
                //Left mouse button pressed
                in->setLeftMouse(Input::MouseState::DOWN);
            }

            else if (event.mouseButton.button == sf::Mouse::Right)
            {
                //Right mouse button pressed
                in->setLeftMouse(Input::MouseState::DOWN);
            }

        };  break;

        case(sf::Event::MouseButtonReleased):
        {
            if (event.mouseButton.button == sf::Mouse::Left)
            {
                //Left mouse button UP
                in->setLeftMouse(Input::MouseState::UP);
            }

            else if (event.mouseButton.button == sf::Mouse::Right)
            {
                //Right mouse button UP
                in->setLeftMouse(Input::MouseState::UP);
            }

        };  break;

        }
    }
}


void main(int argc, char** argv[]) {
    //Render window of given size and name
    sf::RenderWindow window(sf::VideoMode(650, 650), "Fishing Simulator 2024");

    //Creating your thingamajigs, your uhhh your doodads your doohickeys you know? Your uhhh your fuckin uhhhh
    //Watchacallit the uhhh... Objects! Make your objects here! We already got the Input class here just put
    //your levels and stuff here too
    Input input;


    //Gamestate object
    GameState gameState;

    //sound manager object
    SoundManager soundManager;

    //Object for menu screen created
    Menu menu(&window, &input, &gameState, &soundManager);
    DayLevel day(&window, &input, &gameState, &soundManager);
    EndScreen end(&window, &input, &gameState, &soundManager);


    //Change in time calculation variables
    sf::Clock clock;
    float dt;

    //GAME OPENS ON MAIN MENU
    gameState.setCurrentState(State::MENU);

    while (window.isOpen()) {

       // window.clear(sf::Color::Black);

        //Window event handler called
        windowEvent(&window, &input);

        //Change in time calculation for each frame
        dt = clock.restart().asSeconds();
        
        //AND THATS ALL FROM ME FOLKS! Fromhere on it, it's all down to me
        //You're gonna have to put you're switch statement and your game loop and your levels stuff in here yourself
        //Because idk exactly what it is that you actually want to do B) good luck chum!
        //(please keep this note in here :3 it's the only memory you have of you... and the work you put in tonight...)
        //GOODBYE YOU AND HELLO ME AND we idk gn im tired

        // Switch statement here to make sure correct udpate, input and render functions are being called at appropriate time

        switch (gameState.getCurrentState())
        {
            //Menu update and input and render functions
        case(State::MENU):
        {
            //Call game loop functions for menu
            menu.handleInput(dt);
            menu.update(dt);
            menu.render();

        }; break;

        case(State::DAY):
        {
            //Call game loop functions for menu
            day.handleInput(dt);
            day.update(dt);
            day.render();

        }; break;

        case(State::ENDDEMO):
        {
            //Call game loop functions for menu
            end.handleInput(dt);
            end.update(dt);
            end.render();

        }; break;

        }

        input.update();
    }

 
}