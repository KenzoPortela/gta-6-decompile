#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ccc5a0.h"
#include "unsorted/140003c30.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140ca9010.h"
#include "unsorted/143ccc310.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/1450efd40.h"

void class_146563cf0::vf5(void *a2, uint32_t a3)
{
    struct s_143ccc5a0_32 *v1;
    struct s_143ccc5a0_33 *v2;
    int16_t v3;
    struct s_143ccc5a0_34 *v4;
    uint64_t v5, v10, v13, v15, v16;
    uint16_t v6, v7;
    void *v8;
    float v9, v14, v17;
    struct s_143ccc5a0_35 *v11;
    uint8_t v12;

    v1 = (struct s_143ccc5a0_32 *)sub_1450f21c0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143ccc5a0_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x1a8_64 == 0) {
        return;
    }
    v3 = (uint16_t)sub_144e25cf0(v2, a3);
    if (v3 == -1) {
        return;
    }
    v4 = (struct s_143ccc5a0_34 *)v2->f0x1a8_64;
    v5 = v4->f0x20_64 + (int64_t)v3 * 112;
    v6 = *(uint16_u *)(v5 + 26);
    v7 = *(uint16_u *)(v5 + 32);
    if (v6 >= v7) {
        return;
    }
    v8 = (void *)(((uint32_t)((uint64_t)v6 * 5) << 4) + v4->f0x28_64 + 48);
    v9 = *(float_u *)a2;
    v10 = v7 - (uint64_t)v6;
    do {
        v11 = ((struct s_140003c30_33 *)(*(ptr_u *)v8));
        v12 = v11->f0x10_8;
        if (v12 == 0) {
            v13 = 20;
            v14 = *(float_u *)(((char *)((void *)v11)) + v13);
        } else if (v12 == 1) {
            v15 = 44;
            v14 = *(float_u *)(((char *)((void *)v11)) + v15);
        } else if (v12 != 3) {
            v14 = v9;
        } else {
            v16 = 20;
            v14 = *(float_u *)(((char *)((void *)v11)) + v16);
        }
        v17 = v14 * *(float_u *)&g_14ab3cbb8;
        if (v9 > v17) {
            *(float_u *)a2 = v17;
            v9 = v17;
        }
        v8 = ((char *)(v8)) + 80;
        v10 = v10 - 1;
    } while (v10 != 0);
    return;
}
