#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f80fd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14124ea50.h"
#include "unsorted/1417773b0.h"
#include "unsorted/1417eaac0.h"
#include "unsorted/142f80590.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1459400f0.h"

void sub_142f80fd0(struct s_142f80fd0_0 *a1)
{
    uint32_t v1, v6, v7, v8;
    struct s_142f80fd0_32 *v2;
    struct s_142f80fd0_33 *v3;
    void *v4, *v9, *v10;
    struct s_142f80fd0_34 *v5;
    struct s_142f80fd0_35 *v11;
    uint64_t v12;
    struct s_142f80fd0_36 *v13;
    struct s_142f80fd0_37 *v14;
    float v15, v16;
    uint8_t local_54[9];

    v1 = a1->f0x20_32;
    if ((uint8_t)sub_145940230(v1) != 0) {
        return;
    }
    v2 = (struct s_142f80fd0_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142f80fd0_33 *)v2->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3 + (uint64_t)v3->f0x10_32 * 48 + 24;
    sub_142f80600(a1, local_54);
    if ((*(uint8_t *)local_54 & 0x10) != 0) {
        sub_144e4df00(v4, 0x33b86d92, 0.0); return;
    }
    if (v1 == 0x1ffff) {
        return;
    }
    v5 = *(ptr_u *)&g_1499a9fe0;
    v6 = v1 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((v1 ^ v7) > 0x1ffff || (v8 = v5->f0x30_32, (v7 & v8) != v8)) {
        return;
    }
    v9 = (void *)v5->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = v9 + v6 * v5->f0x8_32;
    v11 = *(ptr_u *)(v10 + 40);
    if (v11 == NULL) {
        return;
    }
    *(uint8_t *)&local_54[8] = 0;
    if ((uint8_t)sub_14124ea50(v11->f0x9c_32, local_54) == 0) {
        return;
    }
    v12 = sub_1450da490(v11->f0x9c_32);
    if (v12 == 0) {
        return;
    }
    v13 = *(ptr_u *)(v12 + ((uint64_t)a1->f0x2_8 << 3) + 384);
    if (v13 == NULL) {
        return;
    }
    v14 = *(ptr_u *)(v10 + 8856);
    if (v14 == NULL || (uint64_t)v14 != v13->f0x40_64 || ((*(uint8_t *)&local_54[8] & 8) != 0 && v11->f0x30_8 == 3 && (v14->f0x146_8 & 0x40) == 0)) {
        return;
    }
    v15 = v13->f0x50_f32;
    if (v15 >= 0.0f) {
        sub_144e4df00(v4, 0xaa8b19a2, v15);
        v16 = v13->f0x54_f32;
        if (v16 >= 0.0f) {
            sub_144e4df00(v4, 0x33b86d92, v16);
        }
        a1->f0x8_8 = a1->f0x8_8 | 0x80;
    }
    return;
}
