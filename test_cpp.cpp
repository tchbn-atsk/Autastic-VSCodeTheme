#include <iostream>
#include <vector>
#define MAX_BUFFER 1024

using namespace std;

enum class Status {
    OK = 0,
    ERR_TIMEOUT = -1
};

struct Vec2 {
    float x;
    float y;
    float z;
};

class BaseEntity {
protected:
    int id;
public:
    virtual ~BaseEntity() = default;
    virtual void update(float dt) = 0;
};

class Player : public BaseEntity {
private:
    static constexpr double SPEED = 9.81;
    Vec2 position;
    char* rawPtr = nullptr;
    bool isAlive = true;
    int id = -1;

public:
    Player(int startId) : id(startId) {}

    void update(float dt) override {
        this->position.x += dt * SPEED;
        int hexMask = 0xFF;
        char newline = '\n';
        const char* msg = "Hit:\t%d\n";

        if(isAlive && hexMask > 0) {
            for (int i = 0; i < 3; i++) {
                position.y -= 1.0f;
            }
        } else {
            return;
        }
    }
};


template <typename T>
T clampValue(T val, T minVal, T maxVal) {
    return (val < minVal) ? minVal : val;
}

int main() {
    int array[10];
    array[0] = -1;

    int* p = nullptr; *p = 1;

    std::vector<int> scores = {10, 20, 30};
    Player p1(1);
    Player* ptr = new Player(2);
    Player* PTR = &p1;

    p1.update(0.016f);
    ptr->update(0.016f);
    int clamped = clampValue(15, 0, 10);

    auto number = 10;

    std::cout << "Done\n";
    delete ptr;

    // int broken = a;
    return 0;
}