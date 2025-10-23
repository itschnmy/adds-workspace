#ifndef DOCUMENTMANAGER_H
#define DOCUMENTMANAGER_H
#include <string>
#include <unordered_map>
#include <unordered_set>
#include "Document.h"
#include "User.h"

class DocumentManager {
private:
    std::unordered_map<int, Document> Documents;
    std::unordered_set<int> Patrons;
public:
    void addDocument(std::string name, int id, int license_limit);
    void addPatron(int patronID);
    int search(std::string name);
    bool borrowDocument(int docid, int patronID);
    void returnDocument(int docid, int patronID);
};

#endif
