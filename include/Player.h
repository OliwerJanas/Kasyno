#pragma once

class Player {
public:
    explicit Player(int chips);
    int chips() const;
private:
    int chips_;
};