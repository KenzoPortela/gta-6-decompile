#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e539b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1409d9030.h"
#include "unsorted/1416dbb00.h"
#include "unsorted/144d9a260.h"

void sub_143e539b0(struct class_14655ce30 *a1)
{
    struct s_143e539b0_32 *v1;
    uint32_t v2, v5, v8, v11, v12, v15;
    struct s_143e539b0_33 *v3, *v4;
    void *v6, *v13, *v14, *v18;
    uint64_t v7, v9, v17, v19;
    struct s_143e539b0_34 *v10;
    struct s_1416dc0a0_0 *v16;

    v1 = (struct s_143e539b0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x85_8 & 0x20) == 0) {
        return;
    }
    v2 = a1->f0xb4_32;
    if (v2 == 0) {
        a1->f0xb4_32 = 0;
        return;
    }
    v3 = (struct s_143e539b0_33 *)a1->f0xb8_64;
    v4 = v3;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b16;
        v6 = (void *)v4->f0x10_64;
        v7 = 0;
        do {
            v8 = *(uint32_u *)(v6 + v7);
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) goto continue_b9;
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
            if (v10 == NULL) goto continue_b9;
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_b9;
            v12 = v10->f0x30_32;
            if ((v11 & v12) != v12) goto continue_b9;
            v13 = (void *)v10->f0x0_64;
            if (v13 != NULL) {
                v14 = v13 + (uint32_t)v9 * v10->f0x8_32;
                sub_140337310(v14, 0, 0, 0, 0, 0);
                a1->vt->vf17__purecall(a1, v14);
            }
        continue_b9:
            v7 = v7 + 4;
        } while ((uint64_t)v5 << 2 != v7);
    continue_b16:
        v4 = (void *)v4 + 40;
    } while ((uint64_t)v4 != (uint64_t)v3 + (uint64_t)v2 * 40);
    v15 = a1->f0xb4_32;
    if (v15 == 0) {
        a1->f0xb4_32 = 0;
        return;
    }
    v16 = (struct s_1416dc0a0_0 *)(a1->f0xb8_64 + 24);
    v17 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 5);
    for (;;) {
        sub_1416dc0a0(v16);
        *(uint32_u *)((void *)v16 - 12) = 0;
        v18 = (void *)v16 - 8;
        v19 = *(uint64_u *)v18;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        *(uint32_u *)((void *)v16 - 16) = 0;
        *(uint64_u *)v18 = 0;
        if (v17 == 40) break;
        v16 = (void *)v16 + 40;
        v17 = v17 - 40;
    }
    a1->f0xb4_32 = 0;
    return;
}
