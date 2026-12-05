#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145447430.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1409f3640.h"
#include "unsorted/144d9a260.h"

void sub_145447430(struct s_145447430_0 *a1, struct s_145447430_1 *a2)
{
    int32_t v1;
    uint64_t v2, v4, v17;
    uint32_t v3, v6, v7, v8, v9, v10, v11, v13, v14;
    struct s_145447430_32 *v5;
    void *v12, *v15, *v16;

    v1 = a1->f0x2c_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1->f0x30_64 + (v2 << 2));
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = *(ptr_u *)&g_14abbe2e8;
            v6 = v3 & 0xfffe0000;
            v7 = v3 & 0x1ffff;
            v8 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2));
            v9 = ~v8 & v5->f0x30_32;
            v10 = v8 & 0x7fe0000;
            if (v9 != 0 || v10 != v6) {
                if (((v9 == 0) & (v10 == v6)) == 1) {
                    v4 = v7 * v5->f0x8_32 + v5->f0x0_64;
                } else {
                    v4 = 0;
                }
            } else {
                v4 = v7 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
        v11 = a2->f0x4_32;
        if (v11 == a2->f0x0_32) {
            v12 = (void *)a2 + 16;
            v13 = (v11 > 1 ? v11 >> 1 : 1) + v11;
            if (v13 < 33) {
                v14 = v11;
                v15 = v12;
            } else {
                v15 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
                v14 = a2->f0x4_32;
            }
            if (v14 != 0) {
                memcpy(v15, a2->f0x8_64, (uint64_t)v14 << 3);
            }
            v16 = (void *)a2->f0x8_64;
            if (((v16 == NULL) | (v12 == v16)) == 0) {
                sub_144d9c130(v16);
            }
            a2->f0x8_64 = (uint64_t)v15;
            a2->f0x0_32 = v13;
            v17 = a2->f0x4_32;
        } else {
            v17 = v11;
            v15 = (void *)a2->f0x8_64;
        }
        v2 = v2 + 1;
        a2->f0x4_32 = v17 + 1;
        *(uint64_u *)(v15 + ((uint64_t)(uint32_t)v17 << 3)) = v4;
    } while ((uint64_t)v1 != v2);
    return;
}
