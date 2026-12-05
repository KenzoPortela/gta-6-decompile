#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f7d270.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14038f2e0.h"
#include "unsorted/140551300.h"
#include "unsorted/140558120.h"
#include "unsorted/144f3e760.h"

void *sub_141f7d270(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_141f7d270_32 *v1;
    uint16_t v2, v16;
    void *v3, *v11, *v17, *v25;
    struct s_141f7d270_33 *v4;
    struct s_141f7d270_34 *v5;
    uint64_t v6, v13, v20, v27;
    uint32_t v7, v8, v9, v10, v12, v14, v15, v21, v22, v23, v24, v26, v28, v29;
    struct s_141f7d270_36 *v18;
    struct s_141f7d270_37 *v19;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_141f7d270_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 != NULL) {
        v2 = v1->f0x140_16;
        if (v2 != 0) {
            v3 = (void *)v1->f0x138_64;
            v4 = *(ptr_u *)&g_14ab83d70;
            v5 = *(ptr_u *)&g_14abbe2e8;
            v6 = 0;
            do {
                v7 = *(uint32_u *)(v3 + v6);
                if (v7 == 0x1ffff) goto continue_141f7d36f;
                v8 = v7 & 0x1ffff;
                v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
                if ((v7 ^ v9) > 0x1ffff) goto continue_141f7d36f;
                v10 = v4->f0x30_32;
                if ((v9 & v10) != v10) goto continue_141f7d36f;
                v11 = (void *)v4->f0x0_64;
                if (v11 == NULL) goto continue_141f7d36f;
                v12 = *(uint32_u *)(v11 + v8 * v4->f0x8_32 + 348);
                if (v12 == 0x1ffff) {
                    v13 = 0;
                } else {
                    v14 = v12 & 0x1ffff;
                    v15 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v14 << 2));
                    if ((~v15 & v5->f0x30_32) != 0) {
                        v13 = 0;
                    } else if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                        v13 = 0;
                    } else {
                        v13 = v14 * v5->f0x8_32 + v5->f0x0_64;
                    }
                }
                if (v13 == (uint64_t)a2) {
                    return (void *)v1;
                }
            continue_141f7d36f:
                v6 = v6 + 4;
            } while ((uint32_t)v2 << 2 != v6);
        }
    }
    if (a3 == 0) {
        return NULL;
    }
    v1 = (struct s_141f7d270_32 *)sub_140558120(a1, 1);
    if (v1 == NULL) {
        return NULL;
    }
    v16 = v1->f0x140_16;
    if (v16 == 0) {
        return NULL;
    }
    v17 = (void *)v1->f0x138_64;
    v18 = *(ptr_u *)&g_14ab83d70;
    v19 = *(ptr_u *)&g_14abbe2e8;
    v20 = 0;
    do {
        v21 = *(uint32_u *)(v17 + v20);
        if (v21 == 0x1ffff) goto continue_141f7d3d8;
        v22 = v21 & 0x1ffff;
        v23 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v22 << 2));
        if ((v21 ^ v23) > 0x1ffff) goto continue_141f7d3d8;
        v24 = v18->f0x30_32;
        if ((v23 & v24) != v24) goto continue_141f7d3d8;
        v25 = (void *)v18->f0x0_64;
        if (v25 == NULL) goto continue_141f7d3d8;
        v26 = *(uint32_u *)(v25 + v22 * v18->f0x8_32 + 348);
        if (v26 == 0x1ffff) {
            v27 = 0;
        } else {
            v28 = v26 & 0x1ffff;
            v29 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v28 << 2));
            if ((~v29 & v19->f0x30_32) != 0) {
                v27 = 0;
            } else if ((v29 & 0x7fe0000) != (v26 & 0xfffe0000)) {
                v27 = 0;
            } else {
                v27 = v28 * v19->f0x8_32 + v19->f0x0_64;
            }
        }
        if (v27 == (uint64_t)a2) {
            return (void *)v1;
        }
    continue_141f7d3d8:
        v20 = v20 + 4;
    } while ((uint32_t)v16 << 2 != v20);
    return NULL;
}
