#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14249e330.h"
#include "unsorted/1413e6540.h"
#include "unsorted/1416aa870.h"
#include "unsorted/141cd9a70.h"
#include "unsorted/1424a2360.h"
#include "unsorted/144d9a260.h"

void sub_14249e330(void)
{
    uint64_t v1, v6, v7;
    uint16_t v2, v5;
    struct s_14249e330_32 *v3, *v4;

    if (*(uint16_u *)&g_1476138e2 != 0) {
        v1 = *(uint64_u *)&g_1476138d8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(uint16_u *)&g_1476138d2;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_1476138c8;
    v4 = v3;
    do {
        v5 = v4->f0x12_16;
        if (v5 == 0) goto continue_b10;
        v6 = v4->f0x8_64;
        v7 = 0;
        do {
            sub_1424a2440(v6 + v7);
            v7 = v7 + 48;
        } while ((uint64_t)((uint32_t)v5 << 4) * 3 != v7);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b10:
        v4 = (void *)v4 + 24;
    } while ((uint64_t)v4 != (uint64_t)v3 + (uint64_t)v2 * 24);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
