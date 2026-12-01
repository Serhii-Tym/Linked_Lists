#pragma once

#include <iostream>
#include <string>

class Person {
private:
    std::string name;
    int age;

public:
    Person();
    Person(const std::string& name, int age);

    std::string getName() const;
    int getAge() const;
    void setName(const std::string& name);
    void setAge(int age);

    bool operator==(const Person& other) const;
    friend std::ostream& operator<<(std::ostream& os, const Person& person);
};