#include "Document.h"
#include <iostream>
using namespace std;

Document::Document(string name, int identifier, int copy_limit)
    : name(name), identifier(identifier), copy_limit(copy_limit) {}

