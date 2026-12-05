#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453cef70.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1410f4d70.h"
#include "unsorted/1423f4a80.h"
#include "unsorted/142420250.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fc44c0.h"

void sub_1453cef70(void)
{
    struct s_1453cef70_32 *v1;
    uint32_t v2, v4, v5, v9, v12, v13, v15, v19, v20, v22;
    int32_t v3, v6, v7;
    void *v8, *v10, *v23;
    struct s_1453cef70_33 *v11;
    uint64_t v14, v16, v17, v21, v24;
    bool v18;
    struct s_1453cef70_34 *v25, *v26;
    uint32_t local_48;
    uint32_t local_44;

    sub_140004b40(&g_147591608);
    v1 = *(ptr_u *)&g_149e582d0;
    local_44 = 0;
    local_48 = 0;
    v2 = v1->f0xc_32;
    sub_144fc44c0(&local_44, &local_48, v2);
    v3 = local_48;
    if (v3 <= (int32_t)local_44) {
        v4 = v3;
        v5 = v2;
    } else {
        v6 = v3;
        do {
            v7 = v6 - 1;
            v8 = (void *)v1->f0x0_64;
            v9 = (uint32_t)v7 & 0x1ffff;
            if (((v8 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v9 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b4;
            v10 = v8 + v9 * v1->f0x8_32;
            if (*(uint8_t *)(v10 + 826) != 1) {
                if ((uint8_t)sub_1407ace50(v10) != 0) {
                    sub_1407ad130(v10);
                    sub_1407acf10(v10);
                    v11 = *(ptr_u *)&g_149e582d0;
                    v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
                    v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
                    v14 = v11->f0x20_64;
                    v15 = v13 < 0xfffe0000 ? v13 + 0x20000 : (v12 & 0x1ffff) | 0x20000;
                    v11->f0x10_32 = v11->f0x10_32 - 1;
                    v16 = v15 & 0x1ffff;
                    for (;;) {
                        *(uint32_u *)(v11->f0x28_64 + (v16 << 2)) = ((uint32_t)v14 & 0x1ffff) | (v15 & 0xfffe0000);
                        v17 = v11->f0x20_64;
                        v18 = v14 == v17;
                        v11->f0x20_64 = v18 ? ((v14 & 0xffffffff00000000) | v16) + 0x100000000 : v17;
                        if (v14 != v17) {
                            v14 = v18 ? v14 : v17;
                        } else {
                            break;
                        }
                    }
                    if (v11->f0x18_64 == 0) goto continue_b4;
                    sub_140189080(v11, v10);
                    goto continue_b4;
                }
            }
            sub_1407abf50(v10);
        continue_b4:
            v6 = v7;
        } while (v6 > (int32_t)local_44);
        v4 = local_48;
        v5 = v1->f0xc_32;
    }
    if (v4 != v5) {
        sub_144d9dab0(&g_147591608); return;
    }
    v19 = *(uint32_u *)&g_14ab7f520;
    v20 = *(uint32_u *)&g_14ab7f528;
    if (((v20 != 0) & (v19 != 0)) != 1) {
        *(uint32_u *)&g_14ab7f528 = 0;
        sub_144d9dab0(&g_147591608); return;
    }
    v21 = 0;
    v22 = v20;
    for (;;) {
        v23 = *(ptr_u *)&g_14ab7f518;
        v24 = v21 << 3;
        v25 = *(ptr_u *)(v23 + v24);
        if (v25 != NULL) {
            do {
                v26 = (struct s_1453cef70_34 *)v25->f0x3d0_64;
                sub_144d9c130(v25);
                v22 = v22 - 1;
                v25 = v26;
            } while (v25 != NULL);
            v23 = *(ptr_u *)&g_14ab7f518;
        }
        *(uint64_u *)(v23 + v24) = 0;
        v21 = v21 + 1;
        if (((v21 < v19) & (v22 != 0)) == 0) break;
    }
    *(uint32_u *)&g_14ab7f528 = 0;
    sub_144d9dab0(&g_147591608); return;
}
