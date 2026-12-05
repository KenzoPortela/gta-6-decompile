#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14527ac80.h"
#include "unsorted/14509be00.h"

int8_t sub_14527ac80(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if ((a2 >> 24) & 1) {
        v1 = sub_14509be00(a1);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
