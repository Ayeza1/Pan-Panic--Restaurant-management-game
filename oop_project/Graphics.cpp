#include <SFML/Graphics.hpp>
#include <iostream>
#include "classes.h"
using namespace std;
using namespace sf;
enum GameState { HOME, GAME };
int main()
{
    GameState currentState = HOME; 
   

    FloatRect playBounds({ 800.f, 200.f }, { 300.f, 150.f });
   
    RenderWindow window(VideoMode({ 1900, 950 }), "Pan Panic!");

    Game g;
    Clock clock;
    RenderWindow window(VideoMode({ 1900, 950 }), "SFML Game Combined", sf::Style::Default);

    // TEXTURES 
    Texture stationTexture, lawnTexture;
    Texture panTexture, fryerTexture;
    Texture homeTexture;
    //Food Texture
    Texture cheeseTexture;
    Texture lettuceTexture;

    // Customer textures
    Texture cus1NeutralTexture, cus1HappyTexture, cus1SatisfiedTexture, cus1AngryTexture, cus1DecideTexture;
    Texture cus2NeutralTexture, cus2HappyTexture, cus2SatisfiedTexture, cus2AngryTexture, cus2DecideTexture;
    Texture cus3NeutralTexture, cus3HappyTexture, cus3SatisfiedTexture, cus3AngryTexture, cus3DecideTexture;
   
    // Load textures
    if(!stationTexture.loadFromFile("assets/cooking_stationL.png")) {
        cout << "Error loading cooking_stationL.png" << endl;
        return -1;
    }
    if(!lawnTexture.loadFromFile("assets/gemlawn2.png")) {
        cout << "Error loading gemlawn2.png" << endl;
        return -1;
    }
    if(!panTexture.loadFromFile("assets/pan_clear.png")) {
        cout << "Error loading pan_clear.png" << endl;
        return -1;
    }
    if(!fryerTexture.loadFromFile("assets/fryer without fries.png")) {
        cout << "Error loading fryer without fries.png" << endl;
        return -1;
    }
    if(!homeTexture.loadFromFile("assets/home.png")) {
        cout << "Error loading home.png" << endl;
        return -1;
    }
      
    if(!cus1NeutralTexture.loadFromFile("assets/cus1 neutral.png")) {
        cout << "Error loading cus1 neutral.png" << endl;
        return -1;
    }
    if(!cus1HappyTexture.loadFromFile("assets/cus1 happy.png")) {
        cout << "Error loading cus1 happy.png" << endl;
        return -1;
    }
    if(!cus1SatisfiedTexture.loadFromFile("assets/cus1 satisfied.png")) {
        cout << "Error loading cus1 satisfied.png" << endl;
        return -1;
    }
    if(!cus1AngryTexture.loadFromFile("assets/cus1 angry.png")) {
        cout << "Error loading cus1 angry.png" << endl;
        return -1;
    }
    if(!cus1DecideTexture.loadFromFile("assets/cus1 decide.png")) {
        cout << "Error loading cus1 decide.png" << endl;
        return -1;
    }

    if(!cus2NeutralTexture.loadFromFile("assets/cus2 neutral.png")) {
        cout << "Error loading cus2 neutral.png" << endl;
        return -1;
    }
    if(!cus2HappyTexture.loadFromFile("assets/cus2 happy.png")) {
        cout << "Error loading cus2 happy.png" << endl;
        return -1;
    }
    if(!cus2SatisfiedTexture.loadFromFile("assets/cus2 satisfied.png")) {
        cout << "Error loading cus2 satisfied.png" << endl;
        return -1;
    }
    if(!cus2AngryTexture.loadFromFile("assets/cus2 angry.png")) {
        cout << "Error loading cus2 angry.png" << endl;
        return -1;
    }
    if(!cus2DecideTexture.loadFromFile("assets/cus2 decide.png")) {
        cout << "Error loading cus2 decide.png" << endl;
        return -1;
    }

    if(!cus3NeutralTexture.loadFromFile("assets/cus3 neutral.png")) {
        cout << "Error loading cus3 neutral.png" << endl;
        return -1;
    }
    if(!cus3HappyTexture.loadFromFile("assets/cus3 happy.png")) {
        cout << "Error loading cus3 happy.png" << endl;
        return -1;
    }
    if(!cus3SatisfiedTexture.loadFromFile("assets/cus3 satisfied.png")) {
        cout << "Error loading cus3 satisfied.png" << endl;
        return -1;
    }
    if(!cus3AngryTexture.loadFromFile("assets/cus3 angry.png")) {
        cout << "Error loading cus3 angry.png" << endl;
        return -1;
    }
    if(!cus3DecideTexture.loadFromFile("assets/cus3 decide.png")) {
        cout << "Error loading cus3 decide.png" << endl;
        return -1;
    }
    if (!cheeseTexture.loadFromFile("assets/cheese.png")) {
        cout << "Error loading cheese.png" << endl;
        return -1;
    }
    if (!lettuceTexture.loadFromFile("assets/lattuce.png")) {
        cout << "Error loading lattuce.png" << endl;
        return -1;
    }


    // SPRITES 
    Sprite stationSprite(stationTexture);
    Sprite lawnSprite(lawnTexture);

    Sprite pan1(panTexture), pan2(panTexture), pan3(panTexture);
    Sprite fryerSprite(fryerTexture);

    Sprite homeSprite(homeTexture);

    //food
    Sprite cheeseSprite(cheeseTexture);
    Sprite lettuceSprite(lettuceTexture);

    // Customers
    Sprite cus1NeutralSprite(cus1NeutralTexture);
	Sprite cus1HappySprite(cus1HappyTexture);
	Sprite cus1SatisfiedSprite(cus1SatisfiedTexture);
	Sprite cus1AngrySprite(cus1AngryTexture);
	Sprite cus1DecideSprite(cus1DecideTexture);

    Sprite cus2NeutralSprite(cus2NeutralTexture);
	Sprite cus2HappySprite(cus2HappyTexture);
	Sprite cus2SatisfiedSprite(cus2SatisfiedTexture);
	Sprite cus2AngrySprite(cus2AngryTexture);
	Sprite cus2DecideSprite(cus2DecideTexture);

    Sprite cus3NeutralSprite(cus3NeutralTexture);
	Sprite cus3HappySprite(cus3HappyTexture);
	Sprite cus3SatisfiedSprite(cus3SatisfiedTexture);
	Sprite cus3AngrySprite(cus3AngryTexture);
	Sprite cus3DecideSprite(cus3DecideTexture);

    // SCALING & POSITION
	//Home Screen
    float scaleX_home = 1900.f / homeTexture.getSize().x; float scaleY_home = 950.f / homeTexture.getSize().y;
    homeSprite.setScale({ scaleX_home, scaleY_home });
    homeSprite.setPosition({ 0.f, 0.f });
    // Station
    float scaleX_station = 1900.f / stationTexture.getSize().x;
    float scaleY_station = 400.f / stationTexture.getSize().y;
    stationSprite.setScale({ scaleX_station, scaleY_station });
    stationSprite.setPosition({ 0.f, 950.f - stationSprite.getGlobalBounds().size.y });

    // Lawn
    float scaleX_lawn = 1900.f / lawnTexture.getSize().x;
    float scaleY_lawn = 550.f / lawnTexture.getSize().y;
    lawnSprite.setScale({ scaleX_lawn, scaleY_lawn });
    lawnSprite.setPosition({ 0.f, 0.f });

    // Customers (same logic preserved)
    float targetHeight = 250.f;

    float scaleFactor1 = targetHeight / cus1NeutralTexture.getSize().y;
    cus1NeutralSprite.setScale({ scaleFactor1, scaleFactor1 });

    float scaleFactor2 = targetHeight / cus2NeutralTexture.getSize().y;
    cus2NeutralSprite.setScale({ scaleFactor2, scaleFactor2 });

    float scaleFactor3 = targetHeight / cus3NeutralTexture.getSize().y;
    cus3NeutralSprite.setScale({ scaleFactor3, scaleFactor3 });

    float counterTopY = stationSprite.getGlobalBounds().position.y;

    float posY1 = counterTopY - (cus1NeutralSprite.getGlobalBounds().size.y * 1.05f);
    float posY2 = counterTopY - (cus2NeutralSprite.getGlobalBounds().size.y * 1.05f);
    float posY3 = counterTopY - (cus3NeutralSprite.getGlobalBounds().size.y * 1.05f);

    cus1NeutralSprite.setPosition({ 0.f, posY1 });
    cus2NeutralSprite.setPosition({ 0.f, posY2 });
    cus3NeutralSprite.setPosition({ 0.f, posY3 });

    // Pans
    float panScale = 150.f / panTexture.getSize().x;
    pan1.setScale({ panScale, panScale });
    pan2.setScale({ panScale, panScale });
    pan3.setScale({ panScale, panScale });

    pan1.setPosition({ 305.f, 695.f });
    pan2.setPosition({ 475.f, 635.f });
    pan3.setPosition({ 585.f, 705.f });

    // Fryer
    float frierScale = 200.f / fryerTexture.getSize().x;
    fryerSprite.setScale({ frierScale, frierScale });
    fryerSprite.setPosition({ 90.f, 590.f });

    //Food
    float cheeseScale = 100.f / cheeseTexture.getSize().x;
    cheeseSprite.setScale({ cheeseScale,cheeseScale });
    cheeseSprite.setPosition({ 280.f, 838.f });
    cheeseSprite.setRotation(degrees(15.f));

    float lettuceScale = 80.f / lettuceTexture.getSize().x;
    lettuceSprite.setScale({ lettuceScale,lettuceScale });
    lettuceSprite.setPosition({ 930.f,845.f });
    lettuceSprite.setRotation(degrees(-15.f));

  
    
    while (window.isOpen())
    {
        while (const optional event = window.pollEvent())
        {
            float timecount = clock.restart().asSeconds();
            if (event->is<Event::Closed>())
                window.close();

            // ✅ HANDLE INPUT HERE (CORRECT PLACE)
            if (currentState == HOME)
            {
                // ENTER KEY
                if (event->is<Event::KeyPressed>())
                {
                    if (event->getIf<Event::KeyPressed>()->code == Keyboard::Key::Enter)
                    {
                        currentState = GAME;
                    }
                }

                // MOUSE CLICK
                if (event->is<Event::MouseButtonPressed>())
                {
                    if (event->getIf<Event::MouseButtonPressed>()->button == Mouse::Button::Left)
                    {
                        Vector2f mousePos = window.mapPixelToCoords(
                            event->getIf<Event::MouseButtonPressed>()->position
                        );

                        if (playBounds.contains(mousePos))
                        {
                            currentState = GAME;
                        }
                    }
                }
            }
        }

        window.clear(Color::White);

        if (currentState == HOME)
        {
            window.draw(homeSprite);
        }
        else if (currentState == GAME)
        {
 
            window.draw(lawnSprite);
            window.draw(stationSprite);

            window.draw(pan1);
            window.draw(pan2);
            window.draw(pan3);
            window.draw(fryerSprite);

            window.draw(cus1NeutralSprite);
            window.draw(cus2NeutralSprite);
            window.draw(cus3NeutralSprite);
            window.draw(cheeseSprite);
            window.draw(lettuceSprite);
        }

        window.display();
    }
}