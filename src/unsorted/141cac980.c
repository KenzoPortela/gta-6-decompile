#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cac980.h"
#include "unsorted/140001000.h"
#include "unsorted/1400668b0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140803d20.h"
#include "unsorted/1410ea7d0.h"
#include "unsorted/144ed5ad0.h"

int32_t sub_141cac980(struct class_146663950 *a1)
{
    uint32_t v1, v2, v5, v7, v8, v9, v11, v13, v14, v16;
    uint64_t v3, v6;
    struct s_141cac980_32 *v4;
    struct s_141cac980_33 *v10;
    struct s_141cac980_34 *v12;
    struct s_141cac980_35 *v15;

    v1 = a1->f0x140_32;
    v2 = a1->f0x310_32;
    v3 = ((uint64_t)((v1 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v4 = *(ptr_u *)v3;
    v5 = v1 & 0x1ffff;
    v6 = (uint64_t)v5 << 2;
    v7 = *(uint32_u *)(v4->f0x28_64 + v6);
    v8 = v4->f0x30_32;
    v9 = v1 >> 22;
    v10 = (struct s_141cac980_33 *)sub_140803d20(((v9 ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v8) ^ v8)) != 0 ? 0 : v4->f0x8_32 * v5 + v4->f0x0_64, v2);
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x58_32;
    if ((v11 >> 23) & 1) {
        return 1;
    }
    v12 = *(ptr_u *)v3;
    v13 = v12->f0x30_32;
    v14 = *(uint32_u *)(v12->f0x28_64 + v6);
    v15 = (struct s_141cac980_35 *)sub_144ed5ad0(((v9 ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) != 0 ? 0 : v5 * v12->f0x8_32 + v12->f0x0_64, v2);
    if (v15 == NULL || !((v11 >> 29) & 1) || (int8_t)a1->f0x1c4_8 < 0 || v15->f0x34_32 != 4) {
        v16 = 0;
    } else {
        v16 = 1;
    }
    return v16;
}
