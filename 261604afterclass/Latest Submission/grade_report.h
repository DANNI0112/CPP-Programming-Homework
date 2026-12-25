#ifndef GRADE_REPORT_H
#define GRADE_REPORT_H

#include <string>

bool saveScores(const std::string& inPath, const std::string& outPath);

bool appendScore(const std::string& outPath, const std::string& name, double score);

#endif
