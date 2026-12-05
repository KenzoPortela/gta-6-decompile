#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439885c0.h"
#include "unsorted/144f94120.h"

int8_t sub_1439885c0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144f94120(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1 == 0x195a2be2;
    }
    return v2;
}
