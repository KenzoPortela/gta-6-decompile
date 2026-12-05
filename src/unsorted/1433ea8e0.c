#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433ea8e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/144d9a260.h"

void sub_1433ea8e0(uint32_t a1, struct s_1433ea8e0_1 *a2, uint32_t a3, struct s_1433ea8e0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1433ea8e0_32 *v1;
    void *v2, *v6, *v8, *v9, *v12, *v15, *v19, *v22;
    uint64_t v3, v4, v7, v11, v16, v18, v23;
    uint32_t v5, v10, v13, v14, v17, v20, v21;
    uint64_t local_48;

    v1 = (struct s_1433ea8e0_32 *)a5;
    v2 = (void *)a6;
    if (a1 == 0) {
        return;
    }
    v3 = a1;
    v4 = (v3 << 3) + (v3 << 4);
    while (a2->f0x0_32 != a3) {
        if (v4 == 24) {
            return;
        }
        a2 = (void *)a2 + 24;
        v4 = v4 - 24;
    }
    v5 = a2->f0xc_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a2->f0x10_64;
    v7 = 0;
    do {
        v8 = v6 + v7;
        v9 = v8 + 4;
        if (*(uint32_u *)v9 == 0x1b2dc1a5) {
            *(uint8_t *)v2 = 1;
        }
        v10 = a4->f0x4_32;
        if (v10 != a4->f0x0_32) {
            v11 = v10;
            v12 = (void *)a4->f0x8_64;
        } else {
            v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
            v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
            v14 = a4->f0x4_32;
            if (v14 != 0) {
                v15 = (void *)a4->f0x8_64;
                local_48 = (uint64_t)v12;
                memcpy(v12, v15, (uint64_t)v14 << 2);
            }
            v16 = a4->f0x8_64;
            if (v16 != 0) {
                local_48 = (uint64_t)v12;
                sub_144d9c130(v16);
            }
            a4->f0x8_64 = (uint64_t)v12;
            a4->f0x0_32 = v13;
            v11 = a4->f0x4_32;
        }
        a4->f0x4_32 = v11 + 1;
        *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v11 << 2)) = *(uint32_u *)v9;
        if (*(uint8_t *)v8 != 1) goto continue_b21;
        v17 = v1->f0x4_32;
        if (v17 != v1->f0x0_32) {
            v18 = v17;
            v19 = (void *)v1->f0x8_64;
        } else {
            v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
            v19 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
            v21 = v1->f0x4_32;
            if (v21 != 0) {
                v22 = (void *)v1->f0x8_64;
                local_48 = (uint64_t)v19;
                memcpy(v19, v22, (uint64_t)v21 << 2);
            }
            v23 = v1->f0x8_64;
            if (v23 != 0) {
                local_48 = (uint64_t)v19;
                sub_144d9c130(v23);
            }
            v1->f0x8_64 = (uint64_t)v19;
            v1->f0x0_32 = v20;
            v18 = v1->f0x4_32;
        }
        v1->f0x4_32 = v18 + 1;
        *(uint32_u *)(v19 + ((uint64_t)(uint32_t)v18 << 2)) = *(uint32_u *)v9;
    continue_b21:
        v7 = v7 + 8;
    } while ((uint64_t)v5 << 3 != v7);
    return;
}
