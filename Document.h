#ifndef DOCUMENT_H
#define DOCUMENT_H
#include <string>

class Document {
private:
    std::string name;
    int identifier;
    int copy_limit;
public:
    Document(std::string name, int identifier, int copy_limit);
    friend class DocumentManager;
};

#endif