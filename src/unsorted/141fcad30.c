#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fcad30.h"
#include "unsorted/14010ae60.h"
#include "unsorted/144ede870.h"

int32_t sub_141fcad30(void *a1)
{
    uint64_t rsi;
    uint8_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint8_t *)(a1 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
    if (v1 != 30) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 160);
        if (v2 != NULL) {
            v3 = sub_144edeb80(v2 + 56, 0);
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | (uint8_t)v3) & 1);
        }
    }
    v4 = (rsi & 0xffffffffffffff00) | 1;
    return (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | (uint8_t)(uint64_t)v1) & 1);
}
