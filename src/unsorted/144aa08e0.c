#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa08e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140049600.h"
#include "unsorted/140100770.h"
#include "unsorted/1401a1810.h"
#include "unsorted/1404dd290.h"
#include "unsorted/141db4130.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/14526e340.h"
#include "unsorted/145a8c920.h"

void sub_144aa08e0(struct s_144aa08e0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v7, v12, v18, v19;
    struct s_144aa08e0_32 *v3;
    uint32_t v4, v9, v13, v20, v21, v22;
    struct s_144aa08e0_33 *v6;
    struct s_144aa08e0_35 *v8;
    void *v10, *v11, *v16, *v17;
    struct s_144aa08e0_36 *v14;
    int32_t v15;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa08e0_32 *)sub_14526e340(local_30);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = sub_1404dd470(v4);
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_144aa08e0_33 *)sub_1401a1810(a3);
    if (v6 == NULL) {
        return;
    }
    if (*(uint32_u *)(v6->f0x10_64 + 520) != 0) {
        sub_141db4130(v5 + 400, a2); return;
    }
    v7 = sub_145a8c920(v4, a3);
    v8 = *(ptr_u *)&g_14a922f80;
    if ((((uint32_t)v7 == 0) | (v8 == NULL)) != 0) {
        return;
    }
    if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
        v9 = v8->f0x14_32;
        if (v9 == 0) {
            return;
        }
        v10 = (void *)v8->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        do {
            v13 = *(uint32_u *)(v10 + v12);
            v14 = v11 + v13;
            if (*(uint32_u *)((v13 != 0 ? (uint64_t)v14 : (uint64_t)v13) + 32) != (uint32_t)v7) goto continue_144aa09cd;
            if (v14 == NULL || v14->f0x19_8 != 1) {
                return;
            }
            sub_142ec8410(v5 + 400, v14->f0x20_32, a2); return;
        continue_144aa09cd:
            v12 = v12 + 4;
        } while ((uint64_t)v9 << 2 != v12);
    } else {
        v15 = v8->f0x14_32 - 1;
        if (v15 < 0) {
            return;
        }
        v16 = (void *)v8->f0x18_64;
        v17 = *(ptr_u *)&g_14ab83ec0;
        v18 = 0;
        v19 = (uint32_t)v15;
        do {
            v20 = (uint32_t)(v18 + v19) >> 1;
            v21 = *(uint32_u *)(v16 + ((uint64_t)v20 << 2));
            v14 = v17 + v21;
            v22 = *(uint32_u *)((v21 != 0 ? (uint64_t)v14 : (uint64_t)v21) + 32);
            if (v22 == (uint32_t)v7) {
                if (v14 == NULL || v14->f0x19_8 != 1) {
                    return;
                }
                sub_142ec8410(v5 + 400, v14->f0x20_32, a2); return;
            }
            if (v22 > (uint32_t)v7) {
                v19 = v20 - 1;
            } else {
                v18 = v20 + 1;
            }
        } while ((int32_t)v18 <= (int32_t)v19);
    }
    return;
}
