#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c7030.h"
#include "unsorted/140076c60.h"
#include "unsorted/14193c4b0.h"
#include "unsorted/1453c7180.h"
#include "unsorted/1453c72f0.h"

int32_t sub_1453c7030(struct s_1453c7030_0 *a1)
{
    struct s_1453c7030_32 *v1, *v7;
    uint32_t v2;
    struct s_1453c7030_0 *v3;
    uint8_t v4, v5, v6;
    void *v8, *v9;
    struct s_1453c7030_33 *v10;
    uint64_t v11, v12, v13, v15;
    bool v14;

    v1 = (struct s_1453c7030_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1;
        v2 = 0;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = v1->f0x8b_8;
            v7 = (struct s_1453c7030_32 *)v1->f0x20_64;
            if (v6 == 0) {
                v3->f0x0_64 = (uint64_t)v7;
                v8 = (void *)a1->f0x8_64;
                v9 = (void *)a1->f0x10_64;
                v10 = *(ptr_u *)&g_14a95dee0;
                sub_1453c72f0(v10->f0x138_64, (void *)a1 + 32, v1->f0x28_64);
                sub_1453c7180(v1);
                v11 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v1 - v10->f0x138_32) / v10->f0x144_32) << 32;
                v12 = v10->f0x130_64;
                for (;;) {
                    v1->f0x0_16 = (uint16_t)(v12 >> 32);
                    v13 = v10->f0x130_64;
                    v14 = v12 == v13;
                    v10->f0x130_64 = v14 ? (uint32_t)(v12 + 1) | (((v12 & 0xffff000000000000) | v11) + 0x1000000000000) : v13;
                    if (v12 != v13) {
                        v12 = v14 ? v12 : v13;
                    } else {
                        break;
                    }
                }
                a1->f0x22_8 = a1->f0x22_8 - 1;
                v2 = v2;
                v4 = v4 | (v1 == v9);
                v5 = v5 | (v1 == v8);
            } else {
                v3 = (void *)v1 + 32;
            }
            v2 = v2 + v6;
            if (v7 != NULL) goto continue_1453c708a;
            v15 = a1->f0x0_64;
            if ((v5 & 1) != 0) {
                a1->f0x8_64 = v15;
            }
            if ((v4 & 1) == 0) break;
            a1->f0x10_64 = v15;
            break;
        continue_1453c708a:
            v1 = v7;
        }
    }
    return v2;
}
