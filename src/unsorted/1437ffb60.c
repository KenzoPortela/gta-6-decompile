#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437ffb60.h"

int8_t sub_1437ffb60(uint8_t a1)
{
    if ((a1 & 4) != 0) {
        return 3;
    }
    if ((a1 & 0x20) != 0) {
        return 2;
    }
    return (a1 >> 4) & 1;
}
