#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145304b50.h"
#include "unsorted/140007b80.h"
#include "unsorted/140066af0.h"
#include "unsorted/140072420.h"
#include "unsorted/143632e50.h"
#include "unsorted/145304c50.h"
#include "unsorted/145304c60.h"

int32_t sub_145304b50(struct s_145304b50_0 *a1, struct s_145304b50_1 *a2)
{
    struct s_145304b50_32 *v1;
    uint32_t v2, v6, v7, v8, v17, v18;
    void *v3, *v14;
    uint64_t v4, v9, v10, v12, v13, v15, v16;
    struct s_145304b50_33 *v5;
    struct s_145304b50_34 *v11;

    v1 = (struct s_145304b50_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b9;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5 == NULL) goto continue_b8;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x24e7293a)   != 0) {
                sub_145304c50(v5, a1);
                sub_145304c60(v5, a1->f0x18_64);
                goto break_b6;
            }
        continue_b8:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b9:
        v1 = (struct s_145304b50_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
break_b6:
    v6 = a2->f0x4_32;
    if (v6 == 0) {
        return 0;
    }
    v7 = 0;
    v8 = v6;
    do {
        v9 = a2->f0x8_64;
        v10 = (uint64_t)v7 << 4;
        v11 = (struct s_145304b50_34 *)(v9 + v10);
        v12 = v11->f0x8_64;
        if (v12 == 0) {
            v13 = (uint64_t)v8 << 4;
            v14 = (void *)v11 + 16;
        } else {
            v15 = v11->f0x0_64;
            if (v15 == 0) {
                v16 = ((fn_t)v12)(v15, v12, v9);
            } else {
                v16 = ((fn_t)v12)(v15, v12, v9);
            }
            if ((uint8_t)v16 != 0) goto continue_b15;
            v13 = a2->f0x8_64;
            v11 = (struct s_145304b50_34 *)(v13 + v10);
            v9 = (uint64_t)a2->f0x4_32 << 4;
            v14 = (void *)v11 + 16;
        }
        memmove(v11, v14, v9 + v13 - (uint64_t)v14);
        a2->f0x4_32 = a2->f0x4_32 - 1;
        v7 = v7 - 1;
    continue_b15:
        v17 = a2->f0x4_32;
        v18 = v7 + 1;
        v7 = v18;
        v8 = v17;
    } while (v7 < v8);
    return ((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)(v17 != 0);
}
