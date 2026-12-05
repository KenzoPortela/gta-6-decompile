#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141490600.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400792d0.h"
#include "unsorted/14123fe00.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145290580.h"

void *sub_141490600(void *a1)
{
    void *v1, *v8, *v9;
    struct s_141490600_32 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;

    v1 = (void *)sub_144e3bfa0(a1);
    if (sub_144e8f430(v1, *(uint32_u *)&g_14999af8c) == 0) {
        v2 = *(ptr_u *)&g_14999af78;
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 == v5) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) break;
                v9 = v8 + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                *(v256_u *)(v9 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)(v9 + 40) = v256(0, 0, 0, 0);
                *(ptr_u *)v9 = (void *)&g_14659d2b0;
                *(uint64_u *)(v9 + 8) = 0;
                *(uint16_u *)(v9 + 32) = 0;
                *(uint16_u *)(v9 + 50) = 0;
                sub_145290d80(sub_144e3bfa0(a1), v9);
                return v9;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
    return NULL;
}
