#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd7c10.h"
#include "unsorted/140001000.h"
#include "unsorted/140060340.h"
#include "unsorted/140932000.h"
#include "unsorted/14361b330.h"
#include "unsorted/144da6540.h"

void sub_142cd7c10(struct s_142cd7c10_0 *a1)
{
    struct s_142cd7c10_33 *v1;
    struct s_142cd7c10_34 *v2;
    struct s_142cd7c10_35 *v3;
    struct s_142cd7c10_36 *v4;
    uint32_t v5, v8, v9;
    uint64_t v6, v10;
    struct s_142cd7c10_37 *v7;

    v1 = (struct s_142cd7c10_33 *)sub_144da6540(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142cd7c10_34 *)v1->f0x10c0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142cd7c10_35 *)v2->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142cd7c10_36 *)sub_143622d30(v3->f0x0_64, v3->f0x8_16, 0xceed1dfc);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x38_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 != NULL) {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v10 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
            if (v10 == a1->f0x8_64) {
                sub_140932000(v3, 0xceed1dfc); return;
            }
            return;
        }
    }
    v10 = 0;
    if (v10 == a1->f0x8_64) {
        sub_140932000(v3, 0xceed1dfc); return;
    }
    return;
}
