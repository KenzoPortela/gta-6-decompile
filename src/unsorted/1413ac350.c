#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413ac350.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/140d72970.h"
#include "unsorted/1413ac500.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_1413ac350(struct s_1413ac350_0 *a1)
{
    int32_t v1;
    void *v2, *v4, *v8, *v9, *v11, *v13;
    uint32_t v3, v10, v15, v18;
    uint64_t v5, v6, v7, v12, v19, v20;
    struct s_1413ac350_32 *v14, *v16;
    struct s_1413ac500_0 *v17;

    v1 = a1->f0xc_32;
    if (v1 > 0) {
        sub_140004b40(&g_14928dba8);
        v2 = *(ptr_u *)&g_14928dba0;
        v3 = *(uint32_u *)&g_14928db9c;
        if (v3 == 0) {
            v4 = v2;
        } else {
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            for (;;) {
                v4 = v2 + v6;
                if (*(uint64_u *)v4 != (uint64_t)a1) goto continue_1413ac45d;
                if (v5 - 8 == v6) break;
                v7 = v6 + 8;
                for (;;) {
                    v8 = *(ptr_u *)(v2 + v7);
                    if (v8 != a1) {
                        *(ptr_u *)v4 = v8;
                        v4 = v4 + 8;
                    }
                    v7 = v7 + 8;
                    if (v5 == v7) goto break_b25;
                }
            continue_1413ac45d:
                v6 = v6 + 8;
                if (v5 == v6) goto L_1413ac4a6;
            }
        }
    break_b25:
        v9 = v2 + ((uint64_t)v3 << 3);
        if (v4 != v9) {
            *(uint32_u *)&g_14928db9c = v3 - (uint32_t)(((uint64_t)v9 - (uint64_t)v4) >> 3);
        }
    L_1413ac4a6:
        *(uint32_u *)&g_14928db90 = *(uint32_u *)&g_14928db90 - v1;
        sub_144d9dab0(&g_14928dba8);
        v10 = a1->f0xc_32;
        if (v10 != 0) {
            v11 = (void *)a1->f0x10_64;
            v12 = 0;
            for (;;) {
                v13 = *(ptr_u *)(v11 + v12);
                if (v13 != NULL) {
                    VCALL(v13, 0)(v13, 1);
                }
                v12 = v12 + 8;
                if ((uint64_t)v10 << 3 == v12) break;
            }
        }
    }
    v14 = (struct s_1413ac350_32 *)a1->f0x28_64;
    v15 = a1->f0x24_32;
    if (v15 != 0) {
        v16 = v14;
        do {
            v17 = (struct s_1413ac500_0 *)v16->f0x8_64;
            v18 = v16->f0x4_32;
            if (v18 != 0) {
                v19 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 5);
                do {
                    sub_1413ac500(v17);
                    v17 = (void *)v17 + 48;
                    v19 = v19 - 48;
                } while (v19 != 0);
                v17 = (struct s_1413ac500_0 *)v16->f0x8_64;
            }
            v16->f0x4_32 = 0;
            if (v17 != NULL) {
                sub_144d9c130(v17);
            }
            v16->f0x0_32 = 0;
            v16->f0x8_64 = 0;
            v16 = (void *)v16 + 16;
        } while ((uint64_t)v16 != ((uint64_t)v15 << 4) + (uint64_t)v14);
        v14 = (struct s_1413ac350_32 *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0xc_32 = 0;
    v20 = a1->f0x10_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
