#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aa1f50.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140078fe0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144eb14c0.h"

void *sub_142aa1f50(void *a1, uint16_t a2, struct s_142aa1f50_2 *a3)
{
    struct s_142aa1f50_32 *v1;
    uint32_t v2, v3, v4, v6, v11, v13, v14, v15, v16, v17;
    uint64_t v5, v9, v12, v18, v19;
    struct s_142aa1f50_33 *v7;
    struct s_142aa1f50_34 *v8;
    void *v10;
    uint8_t local_98[96];

    v1 = (struct s_142aa1f50_32 *)sub_144eb3780(a3->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (uint32_t)sub_144db6280(v1->f0x8_64);
        v4 = 0;
        v2 = 0;
        while (v3 != v4) {
            v5 = sub_144db6390((void *)v1 + 64, v4);
            if (v5 == 0 || v4 == (uint32_t)(int8_t)v1->f0x40_8) goto continue_b7;
            if (v2 == 6) goto L_b10;
            *(uint64_u *)(local_98 + ((int64_t)(int32_t)v2 << 3) + 40) = v5;
            v2 = v2 + 1;
        continue_b7:
            v6 = v4 + 1;
            v4 = v6;
        }
    }
L_b10:
    if (a2 != 0) {
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = *(ptr_u *)&g_14abbe8c8;
        v9 = 0;
        do {
            v10 = a1 + v9;
            v11 = *(uint32_u *)(v10 + 88);
            if (v11 == 0x1ffff) {
                v12 = 0;
            } else {
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v7->f0x30_32) != 0) {
                    v12 = 0;
                } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v12 = 0;
                } else {
                    v12 = v13 * v7->f0x8_32 + v7->f0x0_64;
                }
            }
            v15 = *(uint32_u *)(v10 + 136);
            if (v15 == 0x1ffff) goto continue_b24;
            v16 = v15 & 0x1ffff;
            v17 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v8->f0x30_32) != 0 || (v17 & 0x7fe0000) != (v15 & 0xfffe0000) || v12 == 0 || v16 * v8->f0x8_32 + v8->f0x0_64 != (uint64_t)a3) goto continue_b24;
            if (v2 == 6) goto L_b26;
            *(uint64_u *)(local_98 + ((int64_t)(int32_t)v2 << 3) + 40) = v12;
            v2 = v2 + 1;
        continue_b24:
            v9 = v9 + 144;
        } while ((uint64_t)((uint32_t)a2 << 4) * 9 != v9);
    }
    if ((int32_t)v2 < 1) {
        return NULL;
    }
L_b26:
    v18 = *(uint64_u *)&g_14ab7ef38;
    v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v19;
    return *(ptr_u *)(local_98 + ((uint64_t)(((uint32_t)v19 & 0x7fffffff) % v2) << 3) + 40);
}
