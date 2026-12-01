#include "Person.h"

Person::Person() : name(""), age(0) {}

Person::Person(const std::string& name, int age) : name(name), age(age) {}

std::string Person::getName() const {
    return name;
}

int Person::getAge() const {
    return age;
}

void Person::setName(const std::string& name) {
    this->name = name;
}

void Person::setAge(int age) {
    this->age = age;
}

bool Person::operator==(const Person& other) const {
    return name == other.name && age == other.age;
}

std::ostream& operator<<(std::ostream& os, const Person& person) {
    os << person.name << " (" << person.age << ")";
    return os;
}