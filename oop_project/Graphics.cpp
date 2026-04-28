#include <SFML/Graphics.hpp>
#include <iostream>

using namespace std;
using namespace sf;
enum GameState { HOME, GAME };
int main()
{
    GameState currentState = HOME; 
   
   
    FloatRect playBounds({ 800.f, 200.f }, { 300.f, 150.f });
   
    RenderWindow window(VideoMode({ 1900, 950 }), "Pan Panic!");

    // TEXTURES 
    Texture stationTexture, lawnTexture, backTexture;
    Texture panTexture, fryerTexture;
    Texture homeTexture;

    // Customer textures
    Texture cus1NeutralTexture, cus1HappyTexture, cus1SatisfiedTexture, cus1AngryTexture, cus1DecideTexture;
    Texture cus2NeutralTexture, cus2HappyTexture, cus2SatisfiedTexture, cus2AngryTexture, cus2DecideTexture;
    Texture cus3NeutralTexture, cus3HappyTexture, cus3SatisfiedTexture, cus3AngryTexture, cus3DecideTexture;
   
    // Load textures
    stationTexture.loadFromFile("assets/cooking_stationL.png");
    lawnTexture.loadFromFile("assets/gemlawn2.png");
    panTexture.loadFromFile("assets/pan_clear.png");
    fryerTexture.loadFromFile("assets/fryer without fries.png");
    homeTexture.loadFromFile("assets/home.png");
      
    cus1NeutralTexture.loadFromFile("assets/cus1 neutral.png");
    cus1HappyTexture.loadFromFile("assets/cus1 happy.png");
    cus1SatisfiedTexture.loadFromFile("assets/cus1 satisfied.png");
    cus1AngryTexture.loadFromFile("assets/cus1 angry.png");
    cus1DecideTexture.loadFromFile("assets/cus1 decide.png");

    cus2NeutralTexture.loadFromFile("assets/cus2 neutral.png");
    cus2HappyTexture.loadFromFile("assets/cus2 happy.png");
    cus2SatisfiedTexture.loadFromFile("assets/cus2 satisfied.png");
    cus2AngryTexture.loadFromFile("assets/cus2 angry.png");
    cus2DecideTexture.loadFromFile("assets/cus2 decide.png");

    cus3NeutralTexture.loadFromFile("assets/cus3 neutral.png");
    cus3HappyTexture.loadFromFile("assets/cus3 happy.png");
    cus3SatisfiedTexture.loadFromFile("assets/cus3 satisfied.png");
    cus3AngryTexture.loadFromFile("assets/cus3 angry.png");
    cus3DecideTexture.loadFromFile("assets/cus3 decide.png");



    // SPRITES 
    Sprite stationSprite(stationTexture);
    Sprite lawnSprite(lawnTexture);

    Sprite pan1(panTexture), pan2(panTexture), pan3(panTexture);
    Sprite fryerSprite(fryerTexture);

    Sprite homeSprite(homeTexture);

    // Customers
    Sprite cus1NeutralSprite(cus1NeutralTexture);
    Sprite cus2NeutralSprite(cus2NeutralTexture);
    Sprite cus3NeutralSprite(cus3NeutralTexture);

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

    // Frier
    float frierScale = 200.f / fryerTexture.getSize().x;
    fryerSprite.setScale({ frierScale, frierScale });
    fryerSprite.setPosition({ 90.f, 590.f });

  
    
    while (window.isOpen())
    {
        while (const optional event = window.pollEvent())
        {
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
        }

        window.display();
    }
}