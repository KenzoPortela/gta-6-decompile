#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427a55a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/141143140.h"
#include "unsorted/1427717f0.h"
#include "unsorted/143e46560.h"
#include "unsorted/144d9dab0.h"

int32_t sub_1427a55a0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v11, v14, v17;
    struct s_1427a55a0_32 *v2;
    uint32_t v3, v5, v8, v10, v16;
    struct s_1427a55a0_33 *v4;
    void *v6, *v7, *v9, *v12, *v13, *v15;

    v1 = a3;
    sub_140004b40(&g_147895ab8);
    v2 = (struct s_1427a55a0_32 *)sub_142772490(a1);
    if (v2 == NULL) {
        v3 = 0;
        sub_144d9dab0(&g_147895ab8);
        return v3;
    }
    v4 = (struct s_1427a55a0_33 *)sub_142772490(a2);
    if (v4 == NULL) {
        v3 = 0;
        sub_144d9dab0(&g_147895ab8);
        return v3;
    }
    v5 = v2->f0x4c_32;
    if ((uint8_t)a3 == 0) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
        if (v5 == 0) {
            sub_144d9dab0(&g_147895ab8);
            return v3;
        }
        v6 = (void *)v2->f0x50_64;
        v7 = v6;
        do {
            if (sub_143e49960(*(uint32_u *)v7, 0x44e21c90, 0) != 0) goto continue_1427a5655;
            v8 = v4->f0x4c_32;
            if (v8 == 0) {
                v3 = 0;
                sub_144d9dab0(&g_147895ab8);
                return v3;
            }
            v9 = (void *)v4->f0x50_64;
            v10 = *(uint32_u *)v7;
            v11 = 0;
            while (*(uint32_u *)(v9 + v11) != v10) {
                v11 = v11 + 8;
                if ((uint64_t)v8 << 3 == v11) {
                    v3 = 0;
                    sub_144d9dab0(&g_147895ab8);
                    return v3;
                }
            }
        continue_1427a5655:
            v7 = v7 + 8;
        } while ((uint64_t)v7 != (uint64_t)v6 + ((uint64_t)v5 << 3));
        sub_144d9dab0(&g_147895ab8);
        return v3;
    }
    if (v5 != v4->f0x4c_32) {
        v3 = 0;
        sub_144d9dab0(&g_147895ab8);
        return v3;
    }
    v3 = (v1 & 0xffffffffffffff00) | 1;
    if (v5 == 0) {
        sub_144d9dab0(&g_147895ab8);
        return v3;
    }
    v12 = (void *)v2->f0x50_64;
    v13 = (void *)v4->f0x50_64;
    v14 = (uint64_t)v5 << 3;
    v15 = v12;
    do {
        v16 = *(uint32_u *)v15;
        v17 = 0;
        while (*(uint32_u *)(v13 + v17) != v16) {
            v17 = v17 + 8;
            if (v14 == v17) {
                v3 = 0;
                sub_144d9dab0(&g_147895ab8);
                return v3;
            }
        }
        v15 = v15 + 8;
    } while ((uint64_t)v15 != (uint64_t)v12 + v14);
    sub_144d9dab0(&g_147895ab8);
    return v3;
}
