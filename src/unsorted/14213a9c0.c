#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213a9c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14005b600.h"
#include "unsorted/14005b6d0.h"
#include "unsorted/1407951a0.h"
#include "unsorted/140bfca20.h"
#include "unsorted/144e99350.h"

int32_t sub_14213a9c0(struct s_14213a9c0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v7, v8, v9, v13, v18;
    uint64_t v2, v4, v5, v12;
    struct s_14213a9c0_32 *v3;
    uint128_t v6, v11, v14, v15, v16;
    void *v10, *v19;
    bool v17;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    *(uint32_u *)a3 = 0;
    v1 = a1->f0x20c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint64_u *)&g_14a15a2c0;
    v3 = *(ptr_u *)&g_14a04ec10;
    local_78 = (uint64_t)a3;
    local_70 = v2;
    v4 = 0;
    v5 = 0;
    v6 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    v7 = 0xffffffff;
    do {
        v8 = *(uint32_u *)((void *)a1 + v4 + 528);
        if (*(uint8_t *)(local_70 + v8) != 0) goto continue_b10;
        v9 = v8 & 0x1ffff;
        if ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v9 << 2)) & v3->f0x30_32) != 0) goto continue_b10;
        v10 = (void *)v3->f0x0_64;
        if (v10 == NULL) {
            v11 = v6;
        } else {
            v12 = v9 * v3->f0x8_32;
            v13 = (uint32_t)v5 + 1;
            *(uint32_u *)a3 = v13;
            sub_144e99350(v10 + v12, &local_68);
            v14 = v_fsub32x4(*(uint128_t *)a2, local_68);
            v15 = v_fmul32x4(v14, v14);
            v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v11 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v17 = (v_fcmp_uge32x4(v6, v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if (!v17) {
                v11 = v6;
            }
            v5 = v13;
            v7 = v17 ? v8 : v7;
        }
        v6 = v11;
    continue_b10:
        v4 = v4 + 4;
        a3 = (void *)local_78;
    } while ((uint64_t)v1 << 2 != v4);
    if ((int32_t)v7 < 0) {
        v18 = 0;
    } else {
        sub_140bfca20(v7);
        v19 = (void *)local_78;
        *(uint32_u *)v19 = *(uint32_u *)v19 - 1;
        v18 = (v5 & 0xffffffffffffff00) | 1;
    }
    return v18;
}
