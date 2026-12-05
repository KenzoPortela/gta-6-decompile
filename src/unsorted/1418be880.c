#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418be880.h"
#include "unsorted/140051b80.h"
#include "unsorted/1400602c0.h"
#include "unsorted/140346ea0.h"
#include "unsorted/1418be980.h"

uint64_t sub_1418be880(struct s_1418be880_0 *a1)
{
    struct s_1418be880_32 *v1, *v3, *v7;
    uint64_t v2;
    bool v4;
    uint8_t v5, v6;
    uint32_t v8, v9, v10, v11;

    v1 = (struct s_1418be880_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        a1->f0x4f9_8 = a1->f0x4f9_8 | 8;
        v2 = (uint64_t)v1;
    } else {
        v3 = (struct s_1418be880_32 *)a1->f0x8_64;
        v4 = v1->f0x1c4_8 == 9;
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v4;
        if (v3 != NULL && a1->f0x5f2_8 == 1) {
            v5 = a1->f0x8ae_8;
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (v4 | v5);
            if (!v4 && v5 != 0) {
                v6 = v3->f0x1c4_8;
                v2 = ((uint64_t)v1 & 0xffffffffffffff00) | v6;
                if (v6 == 6) goto L_b6;
                a1->f0x4f9_8 = a1->f0x4f9_8 | 8;
                goto L_b12;
            }
        }
        if ((uint8_t)v2 == 0) {
            a1->f0x4f9_8 = a1->f0x4f9_8 | 8;
            goto L_b12;
        }
    L_b6:
        if (a1->f0x50c_8 == 0) {
            v2 = sub_140051b80(a1->f0x4c8_32);
            if (v2 == 0) {
                a1->f0x4f9_8 = a1->f0x4f9_8 | 8;
                goto L_b12;
            }
        }
        v7 = (struct s_1418be880_32 *)a1->f0x8_64;
        if (v7 != NULL) {
            if (a1->f0x50d_8 != 0 || *(uint8_t *)&g_14ab42e38 == 0) {
                if ((a1->f0x4f8_8 & 4) == 0) {
                    sub_1418be980(v7);
                    v8 = (a1->f0x4f8_32 & 0xffffffbc) | 2;
                    a1->f0x4f8_32 = v8;
                    v2 = v8;
                }
            } else {
                a1->f0x571_8 = 1;
            }
        }
    }
L_b12:
    if (a1->f0x5f2_8 == 1) {
        v9 = a1->f0x4f8_32;
        if ((v9 >> 12) & 1) {
            v10 = v9 | 0x800;
        } else {
            v10 = v9;
        }
        v11 = v10 & 0xffffff3f;
        a1->f0x4f8_32 = v11;
        v2 = v11;
    }
    return v2;
}
