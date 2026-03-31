// Nicolas Espinoza 3/28/26
#ifndef FILEUTILS_H
#define FILEUTILS_H

#include <fstream>
#include <string>
#include "Exceptions.h"

void openFileForReading(std::ifstream& file, const std::string& filename);

#endif