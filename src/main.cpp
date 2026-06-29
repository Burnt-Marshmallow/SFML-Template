#include "Classes.h"
#include <SFML/Graphics.hpp>

/*
NOTES

Standard Loop:
    Process Inputs
    Update Data/Logic
    Clear, Draw, then Dispaly Screen

Classes and Header files:
    Put class declarations and attributes in header
    Only put function definitions in .cpp file (e.g. void Class::function(...) {...})

Inputs
    keyPressed->scancode = keyboard position pressed
    keyPressed->code = letter pressed
*/

int main() {

    // VARIABLES ----------------------------------------------------------------------------------------------0

    sf::RenderWindow window(sf::VideoMode({1800,900}), "Template");
    window.setFramerateLimit(60);

    sf::CircleShape circle(50);
    circle.setFillColor(sf::Color::Cyan);

    // --------------------------------------------------------------------------------------------------------

    while (window.isOpen()) {

        // INPUT ----------------------------------------------------------------------------------------------0

        while (const auto event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>())
                window.close();
            
            if (const auto* keyPressed = event->getIf<sf::Event::KeyPressed>()) { // KEYBOARD

                if (keyPressed->code == sf::Keyboard::Key::Escape) {
                    window.close();
                }

            }

            if (const auto* keyPressed = event->getIf<sf::Event::MouseButtonPressed>()) { // MOUSE



            }
        }

        // ----------------------------------------------------------------------------------------------------

        // UPDATE ---------------------------------------------------------------------------------------------0



        // ----------------------------------------------------------------------------------------------------

        window.clear(); // CLEAR
        
        // DRAW -----------------------------------------------------------------------------------------------0

        window.draw(circle);

        // ----------------------------------------------------------------------------------------------------

        window.display(); // DISPLAY
    }

    return 0;
}