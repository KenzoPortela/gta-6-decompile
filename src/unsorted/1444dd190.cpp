#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444dd190.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/141a5f680.h"
#include "unsorted/142d38440.h"
#include "unsorted/1433d34e0.h"

void sub_1444dd190(void *a1, void *a2, float a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    struct s_1444dd190_32 *v1;
    uint8_t v2, v3, v4;
    uint64_t v5, v6, v7, v9;
    bool v8;
    void *v10, *v11, *v13, *v14;
    uint128_t v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = a7;
    v3 = a6;
    v4 = a5;
    v5 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? (*(uint32_u *)(v1->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
        if (v5 == v7) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v9 = v1->f0x28_64 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v5;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v11);
            }
            v12 = (uint128_t)as_u32(a3);
            local_58 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            local_68 = *(uint128_t *)a2;
            ((struct class_1463fd1f0 *)((struct class_1463fd1f0 *)v11))->ctor(&local_68, &local_58, 0, a4, 1, v4);
            v13 = ((char *)(v11)) + 504;
            if (*(uint8_t *)v13 != v3) {
                *(uint8_t *)v13 = v3;
            }
            v14 = ((char *)(v11)) + 528;
            if (*(uint8_t *)v14 != v2) {
                *(uint8_t *)v14 = v2;
            }
            local_78 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_78)), ((struct s_1400016d0_33 *)(v11)), 191, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
}
