#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aaa8a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/141da2c60.h"
#include "unsorted/144d9dab0.h"

int32_t sub_142aaa8a0(void)
{
    uint64_t v1, v5, v7, v8, v9;
    uint32_t v2, v6, v11, v12, v13;
    uint16_t v3;
    void *v4;
    struct s_142aaa8a0_33 *v10;
    bool v14;

    sub_140004b40(&g_14aa27b40);
    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_14aa27b40);
        return v2;
    }
    v3 = *(uint16_u *)&g_14aa27b68;
    if (v3 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_14aa27b40);
        return v2;
    }
    v4 = *(ptr_u *)&g_14aa27b60;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(*(uint64_u *)(v4 + (v5 << 3)) + 412);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = 0;
            v9 = v6;
        } else {
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v10 == NULL) {
                v8 = 0;
                v9 = v6;
            } else {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v7 << 2));
                v12 = v10->f0x30_32;
                v13 = ((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v12) ^ v12);
                v8 = v13 != 0 ? 0 : v10->f0x8_32 * (uint32_t)v7 + v10->f0x0_64;
                v9 = v13;
            }
        }
        v14 = v8 == v1;
        v2 = (v9 & 0xffffffffffffff00) | (uint8_t)v14;
        if (v14) {
            sub_144d9dab0(&g_14aa27b40);
            return v2;
        }
        if ((uint64_t)v3 - 1 != v5) {
            v5 = v5 + 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(&g_14aa27b40);
    return v2;
}
