#include <SFML/Graphics.hpp>
#include <iostream>
using namespace std;
using namespace sf;

int main()
{
    RenderWindow window(VideoMode({ 1900, 950 }), "SFML 3 Game");

    Texture stationTexture;
    Texture lawnTexture;
    Texture pathTexture;
    Texture cus1NeutralTexture;
    Texture cus1HappyTexture;
    Texture cus1SatisfiedTexture;
    Texture cus1AngryTexture;
    Texture cus1DecideTexture;

    if (!stationTexture.loadFromFile("assets/cooking_stationL.png"))
    {
        cout << "Error loading texture\n";
    }
    if (!lawnTexture.loadFromFile("assets/gemlawn2.png"))
    {
        cout << "Error loading texture\n";
    }
    if (!cus1NeutralTexture.loadFromFile("assets/cus1 neutral.png"))
    {
        cout << "Error loading texture\n";
    }
    if (!cus1HappyTexture.loadFromFile("assets/cus1 happy.png"))
    {
        cout << "Error loading texture\n";
    }
    if (!cus1SatisfiedTexture.loadFromFile("assets/cus1 satisfied.png"))
    {
        cout << "Error loading texture\n";
    }
    if (!cus1AngryTexture.loadFromFile("assets/cus1 angry.png"))
    {
        cout << "Error loading texture\n";
    }
    if (!cus1DecideTexture.loadFromFile("assets/cus1 decide.png"))
    {
        cout << "Error loading texture\n";
    }
    

    Sprite stationSprite(stationTexture);
    Sprite lawnSprite(lawnTexture);
    //my cus1 moods
    Sprite cus1NeutralSprite(cus1NeutralTexture);
    Sprite cus1HappySprite(cus1HappyTexture);
    Sprite cus1SatisfiedSprite(cus1SatisfiedTexture);
    Sprite cus1AngrySprite(cus1AngryTexture);
    Sprite cus1DecideSprite(cus1DecideTexture);




    //my cooking station 
    float scaleX_station = 1900.f / stationTexture.getSize().x;
    float scaleY_station = 400.f / stationTexture.getSize().y;
    stationSprite.setScale({ scaleX_station, scaleY_station });
    stationSprite.setPosition({ 0.f, 950.f - stationSprite.getGlobalBounds().size.y });

    //my dining area
    float scaleX_lawn = 1900.f / lawnTexture.getSize().x;
    float scaleY_lawn = 550.f / lawnTexture.getSize().y;
    lawnSprite.setScale({ scaleX_lawn,scaleY_lawn });
    float lawnHeight = 950.f - stationSprite.getGlobalBounds().size.y;
    lawnSprite.setPosition({ 0.f,0.f });

    //my customer
    float targetHeight = 250.f;
    float scaleFactor = targetHeight / cus1NeutralTexture.getSize().y;
    cus1NeutralSprite.setScale({ scaleFactor, scaleFactor });
    float counterTopY = stationSprite.getGlobalBounds().position.y;
    float posY = counterTopY - (cus1NeutralSprite.getGlobalBounds().size.y * 1.05f);
    float posX = 0.f;
    cus1NeutralSprite.setPosition({ posX, posY });
    
  

    while (window.isOpen())
    {
        while (const optional event = window.pollEvent())
        {
            if (event->is<Event::Closed>())
                window.close();
        }

        window.clear(Color::Black);
        window.draw(lawnSprite);
        window.draw(stationSprite);
        window.draw(cus1NeutralSprite);
        window.display();
        while (posX < 1900.f) {
            posX += 5;
        }
    }
}
