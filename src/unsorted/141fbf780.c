#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbf780.h"
#include "unsorted/140321c30.h"
#include "unsorted/140628580.h"
#include "unsorted/1408dd4d0.h"

void *sub_141fbf780(struct s_141fbf780_0 *a1, struct s_140628580_0 *a2, uint8_t a3)
{
    uint64_t v1, v4;
    uint16_t v2;
    void *v3;
    uint32_t v5, v6;

    v1 = sub_140628580(a2);
    if ((int32_t)v1 < 0) {
        return NULL;
    }
    if (a3 != 0 && (int8_t)a1->f0x64_8 >= 0 && (a1->f0x65_8 & 1) == 0) {
        return NULL;
    }
    v2 = a1->f0x8_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)(((uint32_t)v2 << 5) + a1->f0x0_64 - 32);
    v4 = (uint64_t)v2 + 1;
    for (;;) {
        if ((uint32_t)v1 >= *(uint32_u *)(v3 + 20)) {
            v5 = *(uint32_u *)(v3 + 24);
            v6 = *(uint32_u *)(v3 + 16) == 0 ? (uint32_t)(v1 + 500) : (uint32_t)v1;
            if (v5 == 0 || v6 <= v5) {
                return v3;
            }
        }
        v4 = v4 - 1;
        if (v4 < 2) {
            return NULL;
        }
        v3 = v3 - 32;
    }
}
