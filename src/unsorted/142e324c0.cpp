#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e324c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f7490.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140de96b0.h"
#include "unsorted/1412129f0.h"
#include "unsorted/142135180.h"
#include "unsorted/144db7a10.h"
#include "unsorted/1453e5ef0.h"
#include "unsorted/145e89390.h"

void sub_142e324c0(struct s_142e324c0_0 *a1)
{
    uint32_t v1, v3, v4, v16, v18;
    struct s_142e324c0_32 *v2;
    void *v5, *v7, *v13, *v14, *v15;
    struct s_142e324c0_33 *v6;
    uint64_t v8, v9, v10, v12;
    bool v11;
    struct s_1401e3b80_0 *v17;
    uint128_t v19;
    struct s_142e324c0_34 *v20;
    uint128_t local_88;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v8 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = v6->f0x20_64;
        v11 = v8 == v10;
        v6->f0x20_64 = v11 ? (*(uint32_u *)(v6->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000) : v10;
        if (v8 == v10) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v12 = v6->f0x28_64 + v9;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v6->f0x30_32;
            v13 = (void *)v6->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v6->f0x8_32 * (uint32_t)v8;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v14);
            }
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            local_68 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            ((struct class_1466adfa0 *)((struct class_1466adfa0 *)v14))->ctor(&local_68, &local_58, &local_48, ((uint64_t)(&local_38)), 1);
            local_70 = (uint64_t)v14;
            sub_1453e5ef0(v14, a1->f0x50_32);
            sub_1412129f0(((struct s_1400016d0_33 *)(v7)), &local_70);
            v15 = ((char *)(v7)) + 156;
            v16 = *(uint32_u *)v15;
            v17 = (struct s_1401e3b80_0 *)sub_144db7a10(v16);
            if (v17 == NULL) {
                v18 = v16;
            } else {
                VCALL(v7, 142)(v7, &local_88, 0);
                v19 = a1->f0x50_32;
                local_88 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), local_88);
                sub_1401e3b80(v17, &local_88);
                v18 = *(uint32_u *)v15;
            }
            v20 = (struct s_142e324c0_34 *)sub_1400f7490(v18);
            if (v20 == NULL) {
                return;
            }
            v20->f0x19_8 = v20->f0x19_8 | 2;
            return;
        }
        v8 = v11 ? v8 : v10;
    }
    __trap("bp");
}
