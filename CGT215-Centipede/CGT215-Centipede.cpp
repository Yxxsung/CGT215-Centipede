// Sophia Alexander
// CGT215
// Final Project - Centipede

#include <iostream>
#include <SFPhysics.h>
#include <SFML/Graphics.hpp>
#include <SFML/Audio.hpp>

using namespace std; //standard
using namespace sf; //sfml graphics
using namespace sfp; //sfphysics

//Universal Variables
SoundBuffer bulletBuffer;
SoundBuffer hitBuffer;
SoundBuffer punchBuffer;
SoundBuffer arcadeBuffer;

Sound bulletSound;
Sound hitSound;
Sound punchSound;
Sound arcadeMusic;


//class Bullet()

int main()
{
    
    //Create the window the game will run in- dont worry about gravity you shouldn't need it
    RenderWindow window(VideoMode(1200, 1100), "Centipede");


    //the following texture and if sections assign a texture and print a statement if it can't load
    Texture bulletSprite;
    if (!bulletSprite.loadFromFile("bulletsprite"))
    {
        cout << "Error: Could not load texture." << endl;
        return -1;
    }

    Texture heroSprite;
    if (!heroSprite.loadFromFile("HeroSpriteSheet.png"))
    {
        cout << "Error: Could not load texture" << endl;
    }

    Texture centiBSprite;
    if (!centiBSprite.loadFromFile("centipedeBody-sprite.png"))
    {
        cout << "Error: Could not load texture" << endl;
    }

    Texture centiHSprite;
    if (!centiHSprite.loadFromFile("centipedeHead-sprite.png"))
    {
        cout << "Error: Could not load texture" << endl;
    }

    Texture centiSprite;
    if (!centiSprite.loadFromFile("centipede-sprite.png"))
    {
        cout << "Error: Could not load texture" << endl;
    }

    //create your sprite and assign the texture to it
    Sprite bullet(bulletSprite);
    Sprite hero(heroSprite);
    Sprite centiHead(centiHSprite);
    Sprite centiBody(centiBSprite);
    Sprite centipede(centiSprite);


    // The buffer holds the raw audio file and the error statement runs if it wont load
    if (!bulletBuffer.loadFromFile("gunshot.mp3")) {
        cout << "Error: SoundFile for 'gunshot' Failed to Load" << endl;
    }

    if (!hitBuffer.loadFromFile("hit-flesh.mp3")) {
        cout << "Error: SoundFile for 'hit' failed to load" << endl;
    }

    if (!punchBuffer.loadFromFile("punch.mp3")) {
        cout << "Error: SoundFile for 'punch' failed to load" << endl;
    }

    if (!arcadeBuffer.loadFromFile("retroarcademusic.mp3")) {
        cout << "Error: SoundFile for 'arcade music' failed to load" << endl;
    }

    //pair the buffer with the sound
    bulletSound.setBuffer(bulletBuffer);

    hitSound.setBuffer(hitBuffer);

    punchSound.setBuffer(punchBuffer);

    arcadeMusic.setBuffer(arcadeBuffer);



}


