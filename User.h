#ifndef USER_H
#define USER_H

class User {
private:
    int id;
public:
    User(int id);
    friend class DocumentManager;
};

#endif