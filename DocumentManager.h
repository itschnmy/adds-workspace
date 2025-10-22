#ifndef DOCUMENTMANAGER_H
#define DOCUMENTMANAGER_H
#include <string>

class DocumentManager {
private:
    
public:
    void addDocument(std::string name, int id, int license_limit);
    void addPatron(int patronID);
    int search(std::string name);
    bool borrowDocument(int docid, int patronID);
    void returnDocument(int docid, int patronID);
};

#endif
