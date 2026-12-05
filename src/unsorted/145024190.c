#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145024190.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140168c50.h"
#include "unsorted/140a556d0.h"
#include "unsorted/140b09d50.h"
#include "unsorted/140d5ce40.h"
#include "unsorted/144f15850.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f924c0.h"

void sub_145024190(void)
{
    struct s_145024360_0 *v1;
    uint64_t v2, v8, v10, v19, v21;
    struct s_145024190_32 *v3;
    struct s_145024190_33 *v4;
    float v5, v16;
    uint32_t v6, v11, v12, v13, v17, v22, v23, v24;
    void *v7, *v9, *v18, *v20;
    struct s_145024190_34 *v14;
    struct s_145024190_35 *v15;

    if (*(uint32_u *)&g_14928e604 != 0) {
        v1 = (struct s_145024360_0 *)&g_14928e608;
        v2 = 0;
        do {
            sub_145024360(v1);
            v2 = v2 + 1;
            v1 = (void *)v1 + 2496;
        } while (v2 < *(uint32_u *)&g_14928e604);
    }
    v3 = (struct s_145024190_32 *)sub_144f1f810(*(uint32_u *)&g_1492964d4);
    if (v3 != NULL) {
        v4 = (struct s_145024190_33 *)sub_144f93d60(v3->f0x24_32, v3->f0x28_64, 196);
        v5 = v4->f0x18_f32;
        if (v5 >= 0.0f) {
            *(float_u *)&g_1492964c8 = v5;
        }
        v6 = v4->f0xc_32;
        if (v6 != 0) {
            v7 = (void *)v4->f0x10_64;
            v8 = 0;
            do {
                v9 = v7 + v8;
                v10 = (uint64_t)*(uint32_u *)v9 * 2496;
                *(uint8_t *)(g_14928efc6 + v10) = 0;
                v11 = *(uint32_u *)(v9 + 4);
                *(uint32_u *)(g_14928ef94 + v10) = v11;
                if (v11 == 0) {
                    *(uint32_u *)(g_14928ef98 + v10) = 0;
                    v12 = 0;
                } else {
                    if (*(uint8_t *)(v9 + 16) != 1) goto continue_14502426b;
                    *(uint32_u *)(g_14928ef98 + v10) = *(uint32_u *)(v9 + 8);
                    v12 = *(uint32_u *)(v9 + 12);
                }
                *(uint32_u *)(g_14928ef9c + v10) = v12;
            continue_14502426b:
                v8 = v8 + 20;
            } while (((uint64_t)v6 << 2) + ((uint64_t)v6 << 4) != v8);
        }
    }
    v13 = *(uint32_u *)&g_1492964d0;
    if (v13 == *(uint32_u *)&g_1492964d4) {
        return;
    }
    v14 = (struct s_145024190_34 *)sub_144f1f810(v13);
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_145024190_35 *)sub_144f93d60(v14->f0x24_32, v14->f0x28_64, 196);
    v16 = v15->f0x18_f32;
    if (v16 >= 0.0f) {
        *(float_u *)&g_1492964c8 = v16;
    }
    v17 = v15->f0xc_32;
    if (v17 == 0) {
        return;
    }
    v18 = (void *)v15->f0x10_64;
    v19 = 0;
    for (;;) {
        v20 = v18 + v19;
        v21 = (uint64_t)*(uint32_u *)v20 * 2496;
        *(uint8_t *)(g_14928efc6 + v21) = 1;
        v22 = *(uint32_u *)(v20 + 4);
        *(uint32_u *)(g_14928ef94 + v21) = v22;
        if (v22 == 0) {
            *(uint32_u *)(g_14928ef98 + v21) = 0;
            v23 = 0;
            *(uint32_u *)(g_14928ef9c + v21) = v23;
        } else if (*(uint8_t *)(v20 + 16) == 1) {
            *(uint32_u *)(g_14928ef98 + v21) = *(uint32_u *)(v20 + 8);
            v24 = *(uint32_u *)(v20 + 12);
            *(uint32_u *)(g_14928ef9c + v21) = v24;
        }
        v19 = v19 + 20;
        if (((uint64_t)v17 << 2) + ((uint64_t)v17 << 4) == v19) break;
    }
    return;
}

void sub_145024360(struct s_145024360_0 *a1)
{
    a1->f0x9bc_16 = 1;
    a1->f0x9be_8 = 0;
    a1->f0x9b8_32 = 0;
    return;
}
