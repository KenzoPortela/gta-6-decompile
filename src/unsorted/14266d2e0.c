#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14266d2e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401808c0.h"
#include "unsorted/140333c90.h"
#include "unsorted/14264cb00.h"
#include "unsorted/1457d1ec0.h"

void sub_14266d2e0(void *a1, struct s_14266d2e0_1 *a2)
{
    void *v1, *v6, *v8, *v9;
    uint32_t v2, v7, v11, v13;
    struct s_14266d2e0_32 *v3, *v4;
    int32_t v5, v10;
    uint64_t v12, v14;

    v1 = a1 + 20;
    if (*(uint32_u *)v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_1476d54dc;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_1476d54e0;
    v4 = v3;
    do {
        v5 = *(uint32_u *)v1;
        if (v5 == 0) goto continue_14266d389;
        v6 = a1;
        do {
            if (v4->f0x0_32 != *(uint32_u *)v6) goto continue_14266d380;
            v7 = v4->f0xc_32;
            if (v7 == 0) goto continue_14266d380;
            v8 = (void *)v4->f0x10_64;
            v9 = v8;
            do {
                v10 = a2->f0x40_32;
                if (v10 == 0) {
                    v11 = 0;
                    v12 = 0;
                } else {
                    v13 = *(uint32_u *)v9;
                    v14 = 0;
                    for (;;) {
                        if (*(uint32_u *)((void *)a2 + v14) == v13) goto continue_14266d377;
                        v14 = v14 + 4;
                        if ((uint64_t)((int64_t)v10 << 2) == v14) {
                            if (v10 != 16) {
                                v11 = v10;
                                v12 = v10;
                                break;
                            }
                            sub_1457d1ec0(&g_146ddf668, 1, 244, 0x780eee18); return;
                        }
                    }
                }
                a2->f0x40_32 = v11 + 1;
                *(uint32_u *)((void *)a2 + (v12 << 2)) = *(uint32_u *)v9;
            continue_14266d377:
                v9 = v9 + 4;
            } while ((uint64_t)v9 != (uint64_t)v8 + ((uint64_t)v7 << 2));
        continue_14266d380:
            v6 = v6 + 4;
        } while ((uint64_t)v6 != (uint64_t)a1 + ((int64_t)v5 << 2));
    continue_14266d389:
        v4 = (void *)v4 + 24;
    } while ((uint64_t)v4 != (uint64_t)v3 + (uint64_t)v2 * 24);
    return;
}
