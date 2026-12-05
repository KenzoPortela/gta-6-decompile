#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14551d210.h"

int8_t sub_14551d210(uint64_t a1, uint8_t a2)
{
    uint8_t v1, v3;
    bool v2;

    v1 = (uint8_t)a1 | a2;
    v2 = (((uint8_t)a1 ^ 0xc) | (a2 ^ 6)) == 0;
    if (v2 || (uint8_t)a1 == 13 || v1 == 0) {
        if (v1 == 0 || v2) {
            v3 = 0;
        } else {
            v3 = (a2 != 7) & ((uint8_t)a1 != 13);
        }
    } else {
        v3 = a2 != 7;
    }
    return v3;
}
