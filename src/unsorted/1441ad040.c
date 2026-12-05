#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441ad040.h"
#include "unsorted/140049600.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140c39770.h"
#include "unsorted/140e28840.h"

void sub_1441ad040(uint32_t a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    struct s_1441ad040_32 *v1;
    uint32_t v2, v5, v7, v10, v11, v18;
    uint64_t v3, v4, v6, v13;
    struct s_1441ad040_33 *v8, *v9;
    void *v12, *v14, *v15;
    struct s_1441ad040_34 *v16;
    struct s_1441ad040_36 *v17;

    v1 = (struct s_1441ad040_32 *)a5;
    v2 = a6;
    if (a1 != 0) {
        v3 = a1;
        v4 = 0;
        do {
            if (*(uint32_u *)(a2 + v4 + 8) == v2) {
                v5 = v2;
                *(uint32_u *)a3 = v5;
                return;
            }
            v4 = v4 + 72;
        } while ((v3 << 3) + (v3 << 6) != v4);
    }
    if (v2 == 0) {
        v5 = 0;
        *(uint32_u *)a3 = v5;
        return;
    }
    if (a4 == 0) {
        v5 = 0;
        *(uint32_u *)a3 = v5;
        return;
    }
    v6 = (uint64_t)a4 << 6;
    while (v1->f0x0_32 != v2) {
        if (v6 == 64) {
            v5 = 0;
            *(uint32_u *)a3 = v5;
            return;
        }
        v1 = (void *)v1 + 64;
        v6 = v6 - 64;
    }
    v7 = v1->f0xc_32;
    if (v7 == 0) {
        v5 = v7;
        *(uint32_u *)a3 = v5;
        return;
    }
    if (v7 == 1) {
        v5 = *(uint32_u *)(v1->f0x10_64 + 4);
        *(uint32_u *)a3 = v5;
        return;
    }
    v8 = (struct s_1441ad040_33 *)v1->f0x10_64;
    v9 = v8;
    v10 = 0;
    do {
        v11 = v9->f0xc_32;
        if (v11 != 0) {
            v12 = (void *)v9->f0x10_64;
            v13 = 0;
            for (;;) {
                v14 = v12 + v13;
                v15 = *(ptr_u *)v14;
                if (v15 != NULL) {
                    v16 = (struct s_1441ad040_34 *)VCALL(v15, 1)(v15);
                    if (v16->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146de03d8 + 104)) {
                        v17 = *(ptr_u *)v14;
                        if (v17->f0x10_32 == 0xda61d916 && v17->f0x18_8 != 0) break;
                    }
                }
                v18 = v9->f0x4_32;
                if (v18 != v2) {
                    if (v10 != 0) {
                        v5 = 0;
                        *(uint32_u *)a3 = v5;
                        return;
                    }
                    v5 = v18;
                } else {
                    v5 = v10;
                }
                v13 = v13 + 8;
                if ((uint64_t)v11 << 3 == v13) goto continue_b28;
                v10 = v5;
            }
        }
        v5 = v10;
    continue_b28:
        v9 = (void *)v9 + 64;
        v10 = v5;
    } while ((uint64_t)v9 != ((uint64_t)v7 << 6) + (uint64_t)v8);
    *(uint32_u *)a3 = v5;
    return;
}
