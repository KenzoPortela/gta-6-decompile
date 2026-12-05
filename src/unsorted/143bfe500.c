#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bfe500.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/1400637d0.h"
#include "unsorted/144d9a260.h"

int32_t sub_143bfe500(struct s_143bfe500_0 *a1, struct s_143bfe500_1 *a2)
{
    uint32_t v1, v2, v7, v8, v9, v12, v13, v18, v23, v24, v25, v28, v29;
    void *v3, *v4, *v14, *v16, *v19, *v20, *v30, *v32;
    uint64_t v5, v10, v11, v15, v21, v26, v27, v31;
    struct s_143bfe500_32 *v6;
    struct s_143bfe500_33 *v17;
    struct s_143bfe500_34 *v22;
    uint64_t local_48;

    v1 = a1->f0x24_32;
    local_48 = (uint64_t)a1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x28_64;
        v4 = v3;
        v2 = 0;
        do {
            v5 = *(uint64_u *)v4;
            if (v5 == 0) goto continue_b17;
            v6 = *(ptr_u *)&g_14ab7f648;
            v7 = a2->f0x4_32;
            v8 = (uint32_t)((v5 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000;
            if (v7 != a2->f0x0_32) {
                v10 = v7;
                v11 = a2->f0x8_64;
            } else {
                v12 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v11 = sub_144d9c140(4, (uint64_t)v12 << 2);
                v13 = a2->f0x4_32;
                v14 = (void *)a2->f0x8_64;
                if (v13 != 0) {
                    v15 = 0;
                    do {
                        v16 = (void *)(v11 + v15);
                        if (v16 != NULL) {
                            *(uint32_u *)v16 = *(uint32_u *)(v14 + v15);
                        }
                        v15 = v15 + 4;
                    } while ((uint64_t)v13 << 2 != v15);
                    v14 = (void *)a2->f0x8_64;
                }
                if (v14 != NULL) {
                    sub_144d9c130(v14);
                }
                a2->f0x8_64 = v11;
                a2->f0x0_32 = v12;
                v10 = a2->f0x4_32;
            }
            a2->f0x4_32 = v10 + 1;
            if (v11 != 0) {
                *(uint32_u *)(v11 + ((uint64_t)(uint32_t)v10 << 2)) = v9 | v8;
            }
            v2 = v2 + 1;
        continue_b17:
            v4 = v4 + 8;
        } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v1 << 3));
    }
    v17 = (struct s_143bfe500_33 *)a1->f0x58_64;
    if (v17 == NULL) {
        return v2;
    }
    v18 = v17->f0x14_32;
    if (v18 == 0) {
        return v2;
    }
    v19 = (void *)v17->f0x18_64;
    v20 = v19;
    do {
        v21 = *(uint64_u *)v20;
        if (v21 == 0) goto continue_b38;
        v22 = *(ptr_u *)&g_14ab7f648;
        v23 = a2->f0x4_32;
        v24 = (uint32_t)((v21 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        v25 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000;
        if (v23 != a2->f0x0_32) {
            v26 = v23;
            v27 = a2->f0x8_64;
        } else {
            v28 = (v23 < 2 ? 1 : v23 >> 1) + v23;
            v27 = sub_144d9c140(4, (uint64_t)v28 << 2);
            v29 = a2->f0x4_32;
            v30 = (void *)a2->f0x8_64;
            if (v29 != 0) {
                v31 = 0;
                do {
                    v32 = (void *)(v27 + v31);
                    if (v32 != NULL) {
                        *(uint32_u *)v32 = *(uint32_u *)(v30 + v31);
                    }
                    v31 = v31 + 4;
                } while ((uint64_t)v29 << 2 != v31);
                v30 = (void *)a2->f0x8_64;
            }
            if (v30 != NULL) {
                sub_144d9c130(v30);
            }
            a2->f0x8_64 = v27;
            a2->f0x0_32 = v28;
            v26 = a2->f0x4_32;
        }
        a2->f0x4_32 = v26 + 1;
        if (v27 != 0) {
            *(uint32_u *)(v27 + ((uint64_t)(uint32_t)v26 << 2)) = v25 | v24;
        }
        v2 = v2 + 1;
    continue_b38:
        v20 = v20 + 8;
    } while ((uint64_t)v20 != (uint64_t)v19 + ((uint64_t)v18 << 3));
    return v2;
}
