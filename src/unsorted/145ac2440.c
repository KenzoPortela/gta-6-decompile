#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ac2440.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140c42200.h"
#include "unsorted/141bf6130.h"
#include "unsorted/141d2abe0.h"
#include "unsorted/143126ac0.h"

void sub_145ac2440(struct s_145ac2440_0 *a1, struct s_143126b20_1 *a2)
{
    struct s_145ac2440_32 *v1;
    void *v2, *v16;
    uint64_t v3, v4, v6;
    uint32_t v5, v7, v8, v10, v12, v13, v14, v15;
    uint8_t v9;
    bool v11;

    a1->f0x230_64 = 0;
    v1 = (struct s_145ac2440_32 *)a1->f0x208_64;
    if (v1 == NULL) {
        if (a1->f0x4_32 == 0) {
            return;
        }
        v2 = (void *)a1->f0x228_64;
        if (v2 == NULL) {
            v3 = 0xffffffff;
        } else {
            v3 = *(uint32_u *)v2;
        }
        v4 = sub_143126b20(*(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x220_32 << 4) + 8), a2, v3);
        a1->f0x230_64 = v4;
        if (v4 != 0) {
            return;
        }
        v5 = a1->f0x220_32 + 1;
        if (a1->f0x4_32 <= v5) {
            return;
        }
        v6 = sub_143126b20(*(uint64_u *)((void *)a1 + 8 + ((uint64_t)v5 << 4)), a2, 0xffffffff);
    } else {
        v7 = a1->f0x218_32;
        v8 = a1->f0x21c_32;
        if (v7 == v8) {
            v9 = a1->f0x214_8;
            v10 = (-(uint32_t)v9 | 1) + v7;
            a1->f0x21c_32 = v10;
            v11 = (int32_t)v10 < 0;
            if (v11 || v10 >= v1->f0x10_16) {
                v12 = a1->f0x210_32;
                if (v12 == 2) {
                    a1->f0x214_8 = v9 ^ 1;
                    if (v11) {
                        v13 = 1;
                        a1->f0x21c_32 = v13;
                    } else {
                        v14 = 0xfffffffe;
                        v13 = v1->f0x10_16 + v14;
                        a1->f0x21c_32 = v13;
                    }
                } else if (v12 != 1) {
                    v13 = v10;
                } else if ((int32_t)v10 > -1) {
                    v13 = 0;
                    a1->f0x21c_32 = v13;
                } else {
                    v15 = 0xffffffff;
                    v13 = v1->f0x10_16 + v15;
                    a1->f0x21c_32 = v13;
                }
            } else {
                v13 = v10;
            }
        } else {
            v13 = v8;
        }
        if ((int32_t)v13 < 0) {
            return;
        }
        if ((int32_t)v13 >= v1->f0x10_16) {
            return;
        }
        v16 = (void *)v1->f0x8_64;
        if (v16 == NULL) {
            return;
        }
        v6 = sub_141d2abe0(*(uint32_u *)(v16 + (uint64_t)v13 * 48 + 16));
    }
    a1->f0x230_64 = v6;
    return;
}
