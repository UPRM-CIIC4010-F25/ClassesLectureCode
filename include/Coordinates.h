class Coordinates
{
private:
    int posX;
    int posY;

public:
    Coordinates(): posX(5), posY(5){}
    Coordinates(int x , int y): posX(x), posY(y){}
    ~Coordinates(){}
    int getX() {return posX;}
    int getY() {return posY;}
};

