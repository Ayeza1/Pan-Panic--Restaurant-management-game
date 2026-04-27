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
    //cus2 sprites
    Texture cus2NeutralTexture;
    Texture cus2HappyTexture;
    Texture cus2SatisfiedTexture;
    Texture cus2AngryTexture;
    Texture cus2DecideTexture;
    //cus3 sprites
    Texture cus3NeutralTexture;
    Texture cus3HappyTexture;
    Texture cus3SatisfiedTexture;
    Texture cus3AngryTexture;
    Texture cus3DecideTexture;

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
    //cus2 loading sprites
    if (!cus2NeutralTexture.loadFromFile("assets/cus2 neutral.png"))
    {
        cout << "Error loading texture\n";
    }
    if (!cus2HappyTexture.loadFromFile("assets/cus2 happy.png"))
    {
        cout << "Error loading texture\n";
    }
    if (!cus2SatisfiedTexture.loadFromFile("assets/cus2 satisfied.png"))
    {
        cout << "Error loading texture\n";
    }
    if (!cus2AngryTexture.loadFromFile("assets/cus2 angry.png"))
    {
        cout << "Error loading texture\n";
    }
    if (!cus2DecideTexture.loadFromFile("assets/cus2 decide.png"))
    {
        cout << "Error loading texture\n";
    }
    
    //cus3 loading sprites
    if (!cus3NeutralTexture.loadFromFile("assets/cus3 neutral.png"))
    {
        cout << "Error loading texture\n";
    }
    if (!cus3HappyTexture.loadFromFile("assets/cus3 happy.png"))
    {
        cout << "Error loading texture\n";
    }
    if (!cus3SatisfiedTexture.loadFromFile("assets/cus3 satisfied.png"))
    {
        cout << "Error loading texture\n";
    }
    if (!cus3AngryTexture.loadFromFile("assets/cus3 angry.png"))
    {
        cout << "Error loading texture\n";
    }
    if (!cus3DecideTexture.loadFromFile("assets/cus3 decide.png"))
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
	//my cus2 moods
    Sprite cus2NeutralSprite(cus2NeutralTexture);
    Sprite cus2HappySprite(cus2HappyTexture);
    Sprite cus2SatisfiedSprite(cus2SatisfiedTexture);
    Sprite cus2AngrySprite(cus2AngryTexture);
    Sprite cus2DecideSprite(cus2DecideTexture);
	//my cus3 moods
    Sprite cus3NeutralSprite(cus3NeutralTexture);
    Sprite cus3HappySprite(cus3HappyTexture);
    Sprite cus3SatisfiedSprite(cus3SatisfiedTexture);
    Sprite cus3AngrySprite(cus3AngryTexture);
    Sprite cus3DecideSprite(cus3DecideTexture);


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

    //my customer1
    float targetHeight = 250.f;
    float scaleFactor = targetHeight / cus1NeutralTexture.getSize().y;
    cus1NeutralSprite.setScale({ scaleFactor, scaleFactor });
    float counterTopY = stationSprite.getGlobalBounds().position.y;
    float posY = counterTopY - (cus1NeutralSprite.getGlobalBounds().size.y * 1.05f);
    float posX = 0.f;
    cus1NeutralSprite.setPosition({ posX, posY });
    
    //my customer2
    float targetHeight2 = 250.f;
    float scaleFactor2 = targetHeight2 / cus2NeutralTexture.getSize().y;
    cus2NeutralSprite.setScale({ scaleFactor2, scaleFactor2 });
    float counterTopY2 = stationSprite.getGlobalBounds().position.y;
    float posY2 = counterTopY2 - (cus2NeutralSprite.getGlobalBounds().size.y * 1.05f);
    float posX2 = 0.f;
    cus2NeutralSprite.setPosition({ posX2, posY2 });

    //my customer3
    float targetHeight3 = 250.f;
    float scaleFactor3 = targetHeight3 / cus3NeutralTexture.getSize().y;
    cus3NeutralSprite.setScale({ scaleFactor3, scaleFactor3 });
    float counterTopY3 = stationSprite.getGlobalBounds().position.y;
    float posY3 = counterTopY3 - (cus3NeutralSprite.getGlobalBounds().size.y * 1.05f);
    float posX3 = 0.f;
    cus3NeutralSprite.setPosition({ posX3, posY3 });
    
  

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
        window.draw(cus2NeutralSprite);
        window.draw(cus3NeutralSprite);
        window.display();
        while (posX < 1900.f) {
            posX += 5;
        }
    }
}
