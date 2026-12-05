#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14540fe90.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1405d1da0.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1425694a0.h"
#include "unsorted/144f3e760.h"

void sub_14540fe90(void)
{
    uint32_t v1, v7, v9, v10, v13, v14, v15;
    uint64_t v2, v3, v16;
    int32_t v4, v6, v11, v17;
    struct s_14540fe90_32 *v5;
    void *v8, *v12;

    v1 = 1 - *(uint32_u *)&g_147c34258;
    v2 = v1 << 7;
    v3 = v2 + (uint64_t)g_14a955010;
    v4 = *(uint32_u *)&g_147c3425c;
    if (v4 == 0) {
        *(v256_u *)(g_14a955070 + v2) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14a955050 + v2) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14a955030 + v2) = v256(0, 0, 0, 0);
        *(v256_u *)v3 = v256(0, 0, 0, 0);
    }
    v5 = *(ptr_u *)&g_14ab56668;
    v6 = v5->f0xc_32;
    if (v6 < 1 || v4 >= v6) {
        v7 = v4;
    } else {
        v8 = *(ptr_u *)&g_14875b6c8;
        v9 = ((uint64_t)((int64_t)(v6 + 59) * -2004318071) >> 32) + (uint32_t)v6 + 59;
        v10 = v4;
        v11 = 1;
        for (;;) {
            if (*(uint8_t *)(v8 + v10) == 0) {
                v12 = (void *)v5->f0x0_64;
                v13 = v10 & 0x1ffff;
                if (((v12 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v13 << 2)) & v5->f0x30_32) != 0)) == 0) {
                    v14 = *(uint32_u *)(v12 + v13 * v5->f0x8_32 + 208);
                    v15 = (int32_t)(v14 << 21) >> 21;
                    if (v15 <= 1023) {
                        v16 = v3 + ((uint64_t)(v15 >> 6) << 3);
                        *(uint64_u *)v16 = *(uint64_u *)v16 | ((uint64_t)1 << ((uint8_t)v14 & 0x3f));
                    }
                }
            }
            v17 = v10 + 1;
            if (v11 >= (int32_t)(((int32_t)v9 >> 5) + (v9 >> 31))) {
                v7 = v17;
                break;
            }
            if (v17 >= v6) {
                v7 = v17;
                break;
            }
            v10 = v17;
            v11 = v11 + 1;
        }
    }
    if (v7 == (uint32_t)v6) {
        *(uint32_u *)&g_147c34258 = v1;
        v7 = 0;
    }
    *(uint32_u *)&g_147c3425c = v7;
    return;
}
