#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444dd010.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/141a5f680.h"
#include "unsorted/142d38440.h"
#include "unsorted/1433d34e0.h"

void sub_1444dd010(void *a1, void *a2, float a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    struct s_1444dd010_32 *v1;
    uint8_t v2, v3, v4, v5;
    uint64_t v6, v7, v8, v10;
    bool v9;
    void *v11, *v12, *v14, *v15, *v16;
    uint128_t v13;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = a5;
    v6 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v1->f0x20_64;
        v9 = v6 == v8;
        v1->f0x20_64 = v9 ? (*(uint32_u *)(v1->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v10 = v1->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v1->f0x30_32;
            v11 = (void *)v1->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v1->f0x8_32 * (uint32_t)v6;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v12);
            }
            v13 = (uint128_t)as_u32(a3);
            local_68 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            local_78 = *(uint128_t *)a2;
            ((struct class_1463fd1f0 *)((struct class_1463fd1f0 *)v12))->ctor(&local_78, &local_68, 1, a4, 0, v4);
            v14 = ((char *)(v12)) + 432;
            if (*(uint8_t *)v14 != v5) {
                *(uint8_t *)v14 = v5;
            }
            v15 = ((char *)(v12)) + 504;
            if (*(uint8_t *)v15 != v3) {
                *(uint8_t *)v15 = v3;
            }
            v16 = ((char *)(v12)) + 528;
            if (*(uint8_t *)v16 != v2) {
                *(uint8_t *)v16 = v2;
            }
            local_88 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_88)), ((struct s_1400016d0_33 *)(v12)), 192, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}
