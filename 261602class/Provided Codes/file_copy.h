#ifndef FILE_COPY_H
#define FILE_COPY_H

#include <string>

bool copyAndCount(const std::string& srcFile, const std::string& dstFile,
                  int& totalChars, int& nonSpaceChars);

#endif
