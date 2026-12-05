#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f8090.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140068c00.h"
#include "unsorted/14020c490.h"
#include "unsorted/14106ab00.h"
#include "unsorted/141667c00.h"
#include "unsorted/141a5f680.h"
#include "unsorted/141d18710.h"
#include "unsorted/142c12ff0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1454aa3e0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1444f8090(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rsi;
    struct s_1444f8090_33 *v1;
    struct s_1444f8090_34 *v2;
    struct s_1450caf90_0 *v3;
    bool v4, v10;
    uint32_t v5;
    struct s_1444f8090_36 *v6;
    uint64_t v7, v8, v9, v11;
    void *v12, *v13;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = (struct s_1444f8090_33 *)sub_142c12ff0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1444f8090_34 *)sub_1454aa3e0(v1->f0x2c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1450caf90_0 *)sub_14106b3a0(v2->f0x9c_32);
    v4 = v3 == NULL;
    if (v4) {
        return 0;
    }
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if (a3 != 1) {
        return v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = v6->f0x20_64;
        v10 = v7 == v9;
        v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
        if (v7 == v9) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v11 = v6->f0x28_64 + v8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
            v12 = (void *)v6->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v13);
            }
            local_4c = 2;
            ((struct class_1463c9130 *)((struct class_1463c9130 *)v13))->ctor(((struct s_1400016d0_33 *)(v4 ? (uint64_t)v3 : (uint64_t)v3 + 16)), v2, &local_4c, 0);
            local_48 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v13)), 33, 0.0, 0, 0, 0, 0, 0);
            return v5;
        }
        v7 = v10 ? v7 : v9;
    }
    __trap("bp");
}
