#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142059280.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1404732d0.h"
#include "unsorted/140aabe60.h"
#include "unsorted/141c3aed0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"

void sub_142059280(struct s_142059280_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v10, v11, v14;
    uint16_t v2, v12;
    struct s_144e510e0_0 *v3, *v5, *v13;
    void *v7, *v8;
    struct s_142059280_32 *v9;

    if (a1->f0x1a_16 < a2) {
        v1 = a2;
        v2 = a1->f0x18_16;
        v3 = (struct s_144e510e0_0 *)a1->f0x10_64;
        v4 = (v1 << 3) + (v1 << 5);
        v5 = (struct s_144e510e0_0 *)sub_144d9c140(8, v4);
        if (v2 != 0) {
            v6 = 0;
            do {
                v7 = (void *)v5 + v6;
                if (v7 != NULL) {
                    v8 = (void *)v3 + v6;
                    *(uint128_u *)v7 = *(uint128_u *)v8;
                    *(uint64_u *)(v7 + 16) = *(uint64_u *)(v8 + 16);
                    *(uint32_u *)(v7 + 24) = *(uint32_u *)(v8 + 24);
                    *(uint32_u *)(v7 + 28) = *(uint32_u *)(v8 + 28);
                    *(uint32_u *)(v7 + 32) = *(uint32_u *)(v8 + 32);
                    *(uint8_t *)(v7 + 36) = *(uint8_t *)(v8 + 36);
                    *(uint64_u *)v8 = 0;
                }
                v6 = v6 + 40;
            } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 5) != v6);
        }
        if (v2 != a2) {
            v9 = (void *)v5 + (uint64_t)v2 * 40;
            if ((*(uint8_t *)&g_14abc3b78 & 1) == 0) {
                v10 = v4 - (uint64_t)((uint32_t)v2 << 3) * 5;
                do {
                    if (v9 != NULL) {
                        *(uint128_u *)v9 = 0;
                        v9->f0x10_64 = 0;
                        v9->f0x18_64 = 0x1ffffffff;
                        v9->f0x20_32 = 0;
                        v9->f0x24_8 = 0;
                    }
                    v9 = (void *)v9 + 40;
                    v10 = v10 - 40;
                } while (v10 != 0);
            } else {
                v11 = v4 - (uint64_t)((uint32_t)v2 << 3) * 5;
                do {
                    if (v9 != NULL) {
                        *(uint128_u *)v9 = 0;
                        v9->f0x10_64 = 0;
                        v9->f0x18_64 = 0x1ffffffff;
                        v9->f0x20_32 = 0;
                        v9->f0x24_8 = 0;
                    }
                    v9 = (void *)v9 + 40;
                    v11 = v11 - 40;
                } while (v11 != 0);
            }
        }
        v12 = a1->f0x1a_16;
        if (v12 != 0) {
            v13 = v3;
            v14 = (uint64_t)((uint32_t)v12 << 3) * 5;
            do {
                sub_144e510e0(v13);
                v13 = (void *)v13 + 40;
                v14 = v14 - 40;
            } while (v14 != 0);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        a1->f0x1a_16 = a2;
        a1->f0x10_64 = (uint64_t)v5;
    }
    a1->f0x18_16 = a2;
    if (a1->f0x24_32 > a2) {
        if (a1->f0xa_16 < a2) {
            sub_141c3c0c0(a1, a2, a1->f0x8_16);
        }
        a1->f0x8_16 = a2;
        a1->f0x24_32 = a2;
    }
    return;
}
