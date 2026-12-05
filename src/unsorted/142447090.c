#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142447090.h"
#include "unsorted/140001000.h"
#include "unsorted/140013c30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1404caea0.h"
#include "unsorted/141713020.h"

void sub_142447090(struct s_142447090_0 *a1, struct s_142447090_1 *a2)
{
    int32_t v1;
    uint32_t v2, v6, v8, v9, v10, v15, v16, v18, v20, v21, v22;
    uint64_t v3, v4, v5, v12, v17;
    struct s_142447090_34 *v7;
    void *v11, *v23;
    uint8_t v13;
    struct s_142447090_32 *v14;
    struct s_142447090_33 *v19;
    uint8_t local_29;

    if (a2 == NULL) {
        v1 = a1->f0x3894_32;
        a1->f0x3894_32 = v1 - 1;
        if (v1 > 1) {
            return;
        }
        v2 = a1->f0x707c_32;
        if (v2 == 0) {
            a1->f0x3894_64 = 0x1ffff00000000;
            return;
        }
        v3 = 0;
        v4 = 0x1ffff;
        do {
            v5 = (uint64_t)a1 + v3 + 0x7080;
            v6 = *(uint32_u *)v5;
            if (v6 == 0x1ffff) goto continue_b14;
            v7 = *(ptr_u *)&g_1499fc910;
            v8 = v6 & (uint32_t)v4;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((v6 ^ v9) > (uint32_t)v4 || (v10 = v7->f0x30_32, (v9 & v10) != v10)) goto continue_b14;
            v11 = (void *)v7->f0x0_64;
            if (v11 == NULL) goto continue_b14;
            v12 = v8 * v7->f0x8_32;
            local_29 = 0;
            ((void (*)(FD_ANYARGS))sub_1417131b0)(v11 + v12, 7, &local_29,   &v4);
            if (local_29 == 1) {
                *(uint32_u *)v5 = 0x1ffff;
            }
        continue_b14:
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        a1->f0x3894_64 = 0x1ffff00000000;
    } else {
        v13 = a2->f0x30_8;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
        v15 = (uint32_t)(((uint64_t)a2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        a1->f0x3898_32 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
        a1->f0x3894_32 = a1->f0x3894_32 + 1;
        v16 = a1->f0x707c_32;
        if (v16 == 0) {
            return;
        }
        v17 = 0;
        do {
            v18 = *(uint32_u *)((void *)a1 + v17 + 0x7080);
            if (v18 == 0x1ffff) goto continue_b8;
            v19 = *(ptr_u *)&g_1499fc910;
            v20 = v18 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((v18 ^ v21) > 0x1ffff || (v22 = v19->f0x30_32, (v21 & v22) != v22)) goto continue_b8;
            v23 = (void *)v19->f0x0_64;
            if (v23 != NULL) {
                sub_1404ce620(v23 + v20 * v19->f0x8_32, 7);
            }
        continue_b8:
            v17 = v17 + 8;
        } while ((uint64_t)v16 << 3 != v17);
    }
    return;
}
