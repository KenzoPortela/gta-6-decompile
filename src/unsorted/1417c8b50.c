#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417c8b50.h"
#include "unsorted/140057810.h"
#include "unsorted/140133910.h"
#include "unsorted/1402ad250.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145476f20.h"
#include "unsorted/1454770a0.h"

void sub_1417c8b50(struct s_1417c8b50_0 *a1, struct s_1417c8b50_1 *a2)
{
    void *v1, *v4, *v12, *v13;
    uint32_t v2, v10;
    uint64_t v3, v5, v7, v8, v11, v14;
    struct s_1417c8b50_32 *v6, *v9;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = (void *)a1->f0x80_64;
    v2 = a1->f0x7c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = v1;
        v5 = v3;
        for (;;) {
            v6 = *(ptr_u *)v4;
            v7 = VCALL(v6, 1)(v6);
            if (v7 == *(uint64_u *)&g_146d7a340) break;
            if (v5 == 8) {
                v4 = v1 + v3;
                break;
            }
            v4 = v4 + 8;
            v5 = v5 - 8;
        }
        v1 = (void *)a1->f0x80_64;
        v8 = a1->f0x7c_32;
    } else {
        v8 = 0;
        v4 = v1;
    }
    if ((uint64_t)v4 == (uint64_t)v1 + (v8 << 3)) {
        return;
    }
    v9 = *(ptr_u *)v4;
    if (v9 == NULL || v9->f0xc_32 == 0) {
        return;
    }
    *(ptr_u *)&local_58[8] = local_48;
    *(uint64_u *)local_58 = 1;
    *(uint64_u *)&local_48[24] = 0x100000058648a66;
    v10 = a2->f0x3c_32;
    if (v10 != a2->f0x38_32) {
        v11 = v10;
    } else {
        sub_1454770a0((void *)a2 + 56, (v10 > 1 ? v10 >> 1 : 1) + v10);
        v11 = a2->f0x3c_32;
    }
    v12 = (void *)a2->f0x40_64;
    a2->f0x3c_32 = v11 + 1;
    if (v12 != NULL) {
        v13 = v12 + (uint64_t)(uint32_t)v11 * 48;
        *(ptr_u *)(v13 + 8) = v13 + 16;
        *(uint64_u *)v13 = 1;
        sub_145476f20(v13, local_58);
        *(uint64_u *)(v13 + 40) = *(uint64_u *)&local_48[24];
    }
    v14 = *(uint64_u *)&local_58[8];
    *(uint32_u *)&local_58[4] = 0;
    if (((v14 == 0) | ((uint64_t)local_48 == v14)) == 0) {
        sub_144d9c130(v14);
    }
    return;
}
