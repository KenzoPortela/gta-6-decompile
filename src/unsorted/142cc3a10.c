#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc3a10.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b0c90.h"
#include "unsorted/1400fba90.h"
#include "unsorted/1408e7310.h"
#include "unsorted/140d11850.h"
#include "unsorted/142037c40.h"
#include "unsorted/143027460.h"
#include "unsorted/1434584e0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144fe0120.h"
#include "unsorted/1452247f0.h"

void class_146366820__vf19(uint64_t a1, struct s_142cc3a10_1 *a2)
{
    uint32_t v1, v3, v4, v7, v10;
    struct s_142cc3a10_32 *v2;
    void *v5, *v6, *v11;
    struct s_142cc3a10_33 *v8;
    struct s_142cc3a10_34 *v9;
    struct s_145224ba0_1 *v12;
    struct s_142cc3a10_35 *v13;
    int32_t v14;
    uint64_t v15;
    struct s_142cc3a10_36 *v16;
    struct s_142cc3a10_37 *v17;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[72];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = *(uint32_u *)(v6 + 156);
    v8 = (struct s_142cc3a10_33 *)sub_144fe0500(v7);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_142cc3a10_34 *)sub_1408e7d50(v8->f0x20_32);
    if (v9 == NULL) {
        return;
    }
    local_88 = *(uint128_t *)(v6 + 112);
    sub_144dc3790(&local_88, &local_78);
    v10 = v9->f0x174_32;
    v11 = (void *)v9->f0x178_64;
    local_98 = local_78;
    v12 = (struct s_145224ba0_1 *)sub_143027a80(v10, v11, &local_98, 0);
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_142cc3a10_35 *)sub_144da10f0(v7);
    if (v13 == NULL || (v13->f0x3c5_8 & 0x40) == 0) {
        return;
    }
    v14 = v13->f0x3b8_32;
    if (v14 < 1) {
        return;
    }
    v15 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)((void *)v13 + (v15 << 2) + 850) << 16 == 0x16e0000) break;
        v15 = v15 + 1;
        if ((uint64_t)v14 == v15) {
            return;
        }
    }
    v16 = (struct s_142cc3a10_36 *)sub_144eb7510(v13->f0x650_64, 366);
    if (v16 != NULL) {
        sub_1434584e0(v16, v12);
        v17 = (struct s_142cc3a10_37 *)v16->f0x18_64;
        if (v17 != NULL) {
            if ((v17->f0xd0_32 & 0x7ff) == 207) {
                sub_145224aa0(local_68, v12);
                sub_140d17a40(v17, local_68, -1.0f, 0);
            }
        }
    }
    return;
}
