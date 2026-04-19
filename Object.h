#pragma once

class Object {
private:
    static int count;
public:
    Object() { count++; }
    virtual ~Object() { count--; }
    static int getCount() { return count; }
};
