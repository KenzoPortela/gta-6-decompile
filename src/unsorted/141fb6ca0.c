#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb6ca0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14006a390.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144eb14c0.h"

int32_t sub_141fb6ca0(struct s_141fb6ca0_0 *a1, void *a2)
{
    int32_t v1;
    void *v2, *v16;
    uint64_t v3, v6, v12, v18;
    uint32_t v4, v5, v10, v15;
    struct s_144eb5520_1 *v7;
    struct s_141fb6ca0_32 *v8;
    uint16_t v9, v14;
    bool v11;
    struct s_141fb6ca0_33 *v13;
    struct s_141fb6ca0_34 *v17;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    if (v1 >= (int32_t)(a1->f0x88_32 - 1)) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = a1->f0x68_64 + ((int64_t)v1 << 2);
    v4 = *(uint32_u *)v3;
    v5 = *(uint32_u *)(v3 + 4);
    v6 = (uint64_t)v4 & 0xffff;
    if (v6 == 0xffff) {
        v7 = NULL;
    } else if ((uint32_t)v6 > 4799) {
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)(v2 + (v6 << 3) + 3120);
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v9 = v8->f0x8_16;
            v10 = v4 >> 16;
            v11 = v8->f0x48_16 != 0;
            if (v10 >= v9 || ((v9 != 0) | v11) == 0) {
                v7 = NULL;
            } else {
                v7 = (struct s_144eb5520_1 *)((uint64_t)v10 * 52 + v8->f0x0_64);
            }
        }
    }
    v12 = (uint64_t)v5 & 0xffff;
    if (v12 == 0xffff || (uint32_t)v12 > 4799) {
        return 0;
    }
    v13 = *(ptr_u *)(v2 + (v12 << 3) + 3120);
    if (v13 == NULL) {
        return 0;
    }
    v14 = v13->f0x8_16;
    if (((v13->f0x48_16 != 0) | (v14 != 0)) != 1) {
        return 0;
    }
    v15 = v5 >> 16;
    if (v15 >= v14 || v7 == NULL) {
        return 0;
    }
    v16 = (void *)v13->f0x0_64;
    if (v16 == NULL) {
        return 0;
    }
    v17 = (struct s_141fb6ca0_34 *)sub_144eb5520(v2, v7, v16 + (uint64_t)v15 * 52);
    if (v17 != NULL && (v17->f0x14_8 & 0x20) != 0) {
        local_38 = *(uint128_t *)a2;
        v18 = sub_14310cab0(&local_38, v4, v5);
        return v18;
    }
    return 0;
}
