// Nicolas Espinoza 3/28/26
#include "FileUtils.h"

void openFileForReading(std::ifstream& file, const std::string& filename) {
    file.open(filename);
    if (!file.is_open()) {
        throw FileOpenException("Cannot open file: " + filename);
    }
}