#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420604f0.h"
#include "unsorted/140001000.h"
#include "unsorted/144d9a260.h"

int8_t sub_1420604f0(struct s_1420604f0_0 *a1, struct s_1420604f0_1 *a2)
{
    void *v1, *v17;
    uint32_t v2, v4, v7, v8, v11, v12, v14, v15;
    uint64_t v3, v5, v13, v16;
    struct s_1420604f0_32 *v6;
    uint8_t v9;
    struct s_1420604f0_33 *v10;

    v1 = (void *)a1->f0x950_64;
    v2 = a1->f0x94c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(uint32_u *)(v1 + v3);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_142060594;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 == NULL) goto continue_142060594;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8) && (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a2) {
                return 0;
            }
        continue_142060594:
            v3 = v3 + 12;
        } while (((uint64_t)v2 << 2) + ((uint64_t)v2 << 3) != v3);
    }
    v9 = a2->f0x30_8;
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
    v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    v12 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    if (v2 != a1->f0x948_32) {
        v13 = v2;
    } else {
        v14 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, ((uint64_t)v14 << 2) + ((uint64_t)v14 << 3));
        v15 = a1->f0x94c_32;
        if (v15 != 0) {
            memcpy(v1, a1->f0x950_64, ((uint64_t)v15 << 2) + ((uint64_t)v15 << 3));
        }
        v16 = a1->f0x950_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a1->f0x950_64 = (uint64_t)v1;
        a1->f0x948_32 = v14;
        v13 = a1->f0x94c_32;
    }
    a1->f0x94c_32 = (uint32_t)v13 + 1;
    v17 = v1 + v13 * 12;
    *(uint32_u *)v17 = v12;
    *(uint32_u *)(v17 + 4) = 1;
    *(uint8_t *)(v17 + 8) = 1;
    return 1;
}
