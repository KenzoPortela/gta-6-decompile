#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446b4be0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/142b013f0.h"
#include "unsorted/1437010b0.h"
#include "unsorted/1446ca4a0.h"
#include "unsorted/14498f140.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ecf830.h"

void sub_1446b4be0(struct class_14666b350 *a1)
{
    uint32_t v1;
    struct class_1462e6510 *v2;
    struct s_1446b4be0_33 *v3;
    uint64_t v4, v7, v8, v9, v11;
    struct s_1446b4be0_34 *v5;
    struct s_1446b4be0_35 *v6;
    bool v10;
    void *v12, *v13;
    uint128_t v14, v15;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct class_1462e6510 *)sub_144dd7510(v1);
    v3 = (struct s_1446b4be0_33 *)sub_144dd7540(v1);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        sub_144ecf9b0();
        return;
    }
    v4 = sub_14498f140(((struct s_14000bb80_33 *)(v3->f0x810_64)));
    v5 = (struct s_1446b4be0_34 *)sub_140fdfdb0(((struct s_140fdfdb0_0 *)(((char *)((void *)v3)) + 1232)));
    if (((v5 == NULL) | (v4 == 0)) != 0) {
        sub_144ecf9b0();
        return;
    }
    VCALL(v5, 2)(v5, &local_68);
    local_48 = 0;
    sub_142b01a80(&local_78, v2, v5, &local_48);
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
            v14 = local_68;
            v15 = VCALL(v5, 3)(v5);
            local_58 = local_78;
            ((struct class_14666c820 *)((struct class_14666c820 *)v13))->ctor(&local_58, v15, v14, (uint32_t)(v14 >> 32));
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v13)), 0);
            sub_144ecf9b0();
            return;
        }
        v7 = v10 ? v7 : v9;
    }
    __trap("bp");
}
