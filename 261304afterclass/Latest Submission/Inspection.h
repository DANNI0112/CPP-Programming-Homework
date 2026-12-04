#ifndef INSPECTION_H
#define INSPECTION_H

#include "Device.h"

void showType(const Device& device);
void showReading(const Device& device);
void resetDevice(Device& device);
void serviceDevice(Device& device);

#endif
