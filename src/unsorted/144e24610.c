#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e24610.h"
#include "unsorted/144e24640.h"

int8_t sub_144e24610(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_144e24640(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + ((uint64_t)(a2 >> 5) << 2) + 1932);
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}
