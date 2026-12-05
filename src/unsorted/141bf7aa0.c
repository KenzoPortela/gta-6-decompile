#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf7aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/1411407f0.h"

void sub_141bf7aa0(struct s_141bf7aa0_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v4, *v12;
    uint32_t v2, v8, v13;
    uint64_t v3, v5, v9, v11;
    uint16_t v6;
    struct s_141bf7aa0_32 *v7, *v10;
    struct s_141bf7aa0_33 *v14;
    uint32_t local_3c;

    *(uint32_u *)a2 = 0;
    v1 = (void *)a1->f0x90_64;
    v2 = a1->f0x8c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = v1;
        v5 = v3;
        for (;;) {
            sub_1411407f0(*(uint32_u *)v4, &local_3c);
            if (local_3c == a3) goto L_b3;
            if (v5 == 32) {
                v1 = v1 + v3;
                break;
            }
            v4 = v4 + 32;
            v5 = v5 - 32;
        }
    }
    if (v1 == NULL) {
        return;
    }
    v4 = v1;
L_b3:
    v6 = a1->f0x18_16;
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_141bf7aa0_32 *)a1->f0x10_64;
    v8 = *(uint32_u *)(v4 + 4);
    v9 = v6;
    v10 = v7;
    do {
        v11 = v9 >> 1;
        v12 = (void *)v10 + (v11 << 4);
        v13 = *(uint32_u *)v12;
        v9 = v13 >= v8 ? v11 : ~v11 + v9;
        v10 = (struct s_141bf7aa0_32 *)(v13 < v8 ? (uint64_t)v12 + 16 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    if ((uint64_t)v10 == (uint64_t)v7 + ((uint32_t)v6 << 4) || v10->f0x0_32 != v8) {
        return;
    }
    v14 = (struct s_141bf7aa0_33 *)v10->f0x8_64;
    if (v14 == NULL) {
        return;
    }
    *(uint32_u *)a2 = v14->f0x4_32;
    return;
}
