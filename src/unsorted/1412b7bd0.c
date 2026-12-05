#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412b7bd0.h"
#include "unsorted/1412b7c80.h"
#include "unsorted/1412b7cc0.h"
#include "unsorted/1412b7d00.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1453e9ea0.h"

int32_t sub_1412b7bd0(uint32_t a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a2 * 9;
    return sub_1412b7bf0(a1, ((v1 >> 11) ^ v1) * 0x8001);
}

int32_t sub_1412b7bf0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_130[8];
    uint8_t local_128[256];

    sub_1412b7c80(local_130, a1);
    if ((uint8_t)sub_1453e9ea0(*(uint32_u *)local_130, *(uint32_u *)&local_130[4]) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)local_130;
        v1 = 0xffffffff;
        do {
            sub_1412b7cc0(local_128, "%X_%02u", (a1 == a2 ? 0 : a2) ^ a1, (uint32_t)(v1 + 2));
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_128,   &v3);
            v4 = sub_1412b7d00(v2, (uint32_t)v3);
            v1 = (uint32_t)v1 + 1;
        } while ((uint8_t)v4 != 0);
    }
    return v1;
}
