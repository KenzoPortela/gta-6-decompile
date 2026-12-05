#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14201e490.h"
#include "unsorted/140001000.h"
#include "unsorted/140090e10.h"
#include "unsorted/140a5e540.h"
#include "unsorted/1416703d0.h"
#include "unsorted/141670590.h"
#include "unsorted/14300dae0.h"
#include "unsorted/14300de70.h"
#include "unsorted/144ee4df0.h"

void sub_14201e490(struct s_14201e490_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v9, v12, v15, v18;
    uint64_t v2, v8, v11, v13, v17;
    struct s_14201e490_32 *v4;
    void *v6, *v7, *v10, *v16;
    struct s_14201e490_33 *v14;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)((void *)a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x80000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f710;
    v5 = v3 & 0x7fff;
    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0) {
        return;
    }
    v6 = (void *)v4->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + v5 * v4->f0x8_32;
    v8 = *(uint64_u *)v7;
    if (v8 != 0) {
        v9 = *(uint32_u *)(v7 + 12);
        if (v9 == 0) {
            return;
        }
        v10 = *(ptr_u *)(v7 + 16);
        v11 = 0;
        do {
            v12 = *(uint32_u *)(v10 + v11);
            if (v12 == 0) goto continue_b26;
            if (a2 == 0) {
                sub_14300de70(v8, v12);
            } else {
                sub_14300dae0(v8, v12);
            }
        continue_b26:
            v11 = v11 + 4;
        } while ((uint64_t)v9 << 2 != v11);
    } else {
        v13 = sub_144ee5920(a1);
        if ((uint32_t)v13 == -1) {
            return;
        }
        v14 = (struct s_14201e490_33 *)sub_144ee58e0((uint32_t)v13);
        if (v14 == NULL || v14->f0xc8_64 == 0) {
            return;
        }
        v15 = *(uint32_u *)(v7 + 12);
        if (v15 == 0) {
            return;
        }
        v16 = *(ptr_u *)(v7 + 16);
        v17 = 0;
        for (;;) {
            v18 = *(uint32_u *)(v16 + v17);
            if (v18 != 0) {
                if (a2 == 0) {
                    sub_1416703d0(v14, v18, a3);
                } else {
                    sub_141670590(v14, v18, 1, (uint8_t)(((uint8_t)a3 ^ 1) << 6));
                }
            }
            v17 = v17 + 4;
            if ((uint64_t)v15 << 2 == v17) break;
        }
    }
    return;
}
