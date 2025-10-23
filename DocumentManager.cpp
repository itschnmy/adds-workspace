#include "DocumentManager.h"
#include <iostream>
using namespace std;

void DocumentManager::addDocument(string name, int id, int license_limit) {
    if (Documents.find(id) == Documents.end()) {
        Documents.emplace(id, Document(name, id, license_limit));
    }
}

void DocumentManager::addPatron(int patronID) {
    Patrons.insert(patronID);
}

int DocumentManager::search(string name) {
    for (auto [id, doc] : Documents) {
        if (doc.name == name) {
            return id;
        }
    }
    
    return 0;
}

bool DocumentManager::borrowDocument(int docid, int patronID) {
    if (Documents.find(docid) == Documents.end() || Patrons.find(patronID) == Patrons.end()) {
        return false;
    }

    Document& doc = Documents.find(docid)->second;
    if (doc.copy_limit > 0) {
        doc.copy_limit--;
        return true;
    } else {
        return false;
    }
}

void DocumentManager::returnDocument(int docid, int patronID) {
    if (Documents.find(docid) == Documents.end() || Patrons.find(patronID) == Patrons.end()) {
        return;
    }
    
    Document& doc = Documents.find(docid)->second;
    doc.copy_limit++;
}