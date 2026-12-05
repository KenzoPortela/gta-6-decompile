#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14283ff70.h"

int8_t sub_14283ff70(uint8_t a1, uint8_t a2)
{
    uint8_t v1, v2, v3;

    if (a2 != 8) {
        v1 = a1;
        v2 = a2;
    } else {
        v1 = a1;
        v2 = 7;
    }
    if ((v1 & v2) == 0) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}
