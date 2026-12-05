#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ac6b80.h"
#include "unsorted/140064f50.h"
#include "unsorted/14006be10.h"
#include "unsorted/1401ff730.h"
#include "unsorted/141ac6d70.h"
#include "unsorted/144d9a260.h"

void sub_141ac6b80(uint32_t a1, struct s_141ac6b80_1 *a2)
{
    struct s_141ac6b80_32 *v1;
    uint64_t v2, v4, v5, v6, v9, v11, v14, v15, v16, v17, v18, v19, v21;
    uint32_t v3, v7;
    void *v8, *v10, *v12, *v13, *v20;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_99[89];

    v1 = (struct s_141ac6b80_32 *)sub_141ac6d70(&g_149dd7bc8, a1);
    v2 = a2->f0x58_64;
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_99 & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_99[65] = a2->f0x50_64;
    *(uint64_u *)&local_99[73] = v2;
    *(uint64_u *)&local_99[81] = a2->f0x60_64;
    v3 = v1->f0x2c_32;
    if (v3 != v1->f0x28_32) {
        v4 = v3;
        v5 = v1->f0x30_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = sub_144d9c140(8, v6 * 104);
        v7 = v1->f0x2c_32;
        if (v7 != 0) {
            v8 = (void *)v1->f0x30_64;
            v9 = (uint64_t)v7 * 104;
            local_b8 = v6;
            local_b0 = (uint64_t)a2;
            v10 = v8 + 15;
            v11 = 0;
            do {
                v12 = (void *)(v5 + v11);
                if (v12 == NULL) goto continue_b9;
                v13 = v8 + v11;
                v14 = *(uint64_u *)(v13 + 88);
                if (v14 != 0) {
                    ((fn_t)v14)((v5 + 15 + v11) & 0xfffffffffffffff0, ((uint64_t)v10 + v11) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v12 + 80) = *(uint64_u *)(v13 + 80);
                *(uint64_u *)(v12 + 88) = v14;
                *(uint64_u *)(v12 + 96) = *(uint64_u *)(v13 + 96);
            continue_b9:
                v11 = v11 + 104;
            } while (v9 != v11);
            a2 = (struct s_141ac6b80_1 *)local_b0;
            v6 = local_b8;
            v15 = 0;
            do {
                v16 = *(uint64_u *)(v8 + v15 + 96);
                if (v16 != 0) {
                    ((fn_t)v16)(((uint64_t)v10 + v15) & 0xfffffffffffffff0);
                }
                v15 = v15 + 104;
            } while (v9 != v15);
        }
        v17 = v1->f0x30_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        v1->f0x30_64 = v5;
        v1->f0x28_32 = v6;
        v4 = v1->f0x2c_32;
    }
    v1->f0x2c_32 = v4 + 1;
    if (v5 == 0) {
        v18 = *(uint64_u *)&local_99[81];
    } else {
        v19 = *(uint64_u *)&local_99[73];
        v20 = (void *)(v5 + (uint64_t)(uint32_t)v4 * 104);
        if (v19 != 0) {
            ((fn_t)v19)(((uint64_t)v20 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v20 + 80) = *(uint64_u *)&local_99[65];
        *(uint64_u *)(v20 + 88) = v19;
        v18 = *(uint64_u *)&local_99[81];
        *(uint64_u *)(v20 + 96) = v18;
    }
    if (v18 != 0) {
        ((fn_t)v18)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    v21 = a2->f0x60_64;
    if (v21 != 0) {
        ((fn_t)v21)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return;
}
