#include "common.h"

/**
 * Reads word at offset 12
 */
int getRecordWord12(char *record) { return *(int *)(record + (12)); }
