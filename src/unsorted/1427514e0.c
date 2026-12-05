#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427514e0.h"
#include "unsorted/141fa76e0.h"

void sub_1427514e0(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_141fa76e0(a2);
    v2 = (uint32_t)sub_141fa76e0(a1);
    if ((uint32_t)v1 == v2) {
        return;
    }
    v3 = 0;
    do {
        if (((v2 ^ (uint32_t)v1) >> (v3 & 0x1f)) & 1) {
            VCALL(a1, 60)(a1, v3, (((uint32_t)1 << ((uint8_t)v3 & 0x1f)) & (uint32_t)v1) != 0, 1);
        }
        v3 = v3 + 1;
    } while (v3 != 31);
    return;
}
