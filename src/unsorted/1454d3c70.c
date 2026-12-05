#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d3c70.h"
#include "unsorted/14011f640.h"
#include "unsorted/140322b60.h"
#include "unsorted/140831c50.h"
#include "unsorted/140f050c0.h"
#include "unsorted/144daa2b0.h"

void sub_1454d3c70(struct s_1454d3c70_0 *a1, int32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v5, v7, v8, v10, v15, v18, v22, v23, v24, v27, v39, v40;
    void *v2, *v3, *v4, *v19, *v21;
    uint8_t v6, v11, v12, v14, v16, v17, v28, v29, v32, v33;
    uint16_t v9, v13, v20, v30, v31, v38;
    struct s_140f050c0_0 *v25;
    uint128_t v26, v36, v43;
    uint64_t v34, v41;
    struct s_140f050c0_0 *v35;
    int32_t v37;
    struct s_140f050c0_0 *v42;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x180_32;
    v2 = (void *)a1 + ((int64_t)a2 << 4);
    v3 = v2 + 152;
    *(uint64_u *)v3 = 0;
    v4 = v2 + 160;
    *(uint64_u *)v4 = 0xff7fffff;
    sub_144daa2b0(&local_50);
    v5 = a1->f0x168_32;
    local_64 = v5;
    v6 = a1->f0x90_8;
    local_68 = v5 >> 8;
    if (v6 == 0) {
        v7 = a2;
    } else {
        v8 = local_64;
        local_60 = v1;
        v9 = a1->f0x8_16;
        local_5c = a2;
        local_58 = (uint64_t)a4;
        v10 = local_68;
        v11 = (uint8_t)v8 & 1;
        v12 = (uint8_t)v10 & 1;
        v13 = v9 + a1->f0xa_16;
        v14 = 0;
        for (;;) {
            v15 = a1->f0x16c_32;
            a1->f0x16c_32 = v15 + 1;
            if (v15 >= v13) {
                v16 = a1->f0x90_8;
                for (;;) {
                    v17 = v14 + 1;
                    v14 = v17;
                    if (v17 == v16) {
                        QueryPerformanceCounter(&local_48);
                        a4 = (void *)local_58;
                        v18 = local_60;
                        *(float_u *)(v2 + 164) = (float)(int64_t)(local_48 - local_50) * *(float_u *)&g_14abc3ca4;
                        *(uint32_u *)a4 = *(uint32_u *)a4 + v18;
                        a1->f0x174_32 = a1->f0x174_32 + 1;
                        v7 = local_5c;
                        goto break_b11;
                    }
                    v19 = (void *)a1 + ((uint64_t)v17 << 2);
                    v20 = *(uint16_u *)(v19 + 8) + *(uint16_u *)(v19 + 10);
                    v21 = (void *)local_58;
                    *(uint32_u *)v21 = *(uint32_u *)v21 + local_60;
                    v22 = a1->f0x174_32 + 1;
                    a1->f0x174_32 = v22;
                    v23 = *(uint32_u *)v21;
                    for (v24 = v22; v24 < v23; v24 = a1->f0x174_32) {
                    }
                    if (v15 < v20) {
                        v13 = v20;
                        break;
                    }
                }
            }
            v25 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v15 << 3));
            ((void (*)(FD_ANYARGS))sub_140f050c0)(v25, v11, v12, 0, a3,   &v26);
            if ((!(as_f32((uint32_t)v26) > *(float_u *)v4) & ((int32_t)((uint32_t)v26 & 0x7fffffff) < 2139095040)) == 0) {
                *(ptr_u *)v3 = v25;
                *(uint32_u *)v4 = v26;
            }
        }
    }
break_b11:
    if (v7 != 0) {
        return;
    }
    v27 = *(uint32_u *)a4;
    while (a1->f0x174_32 < v27) {
    }
    a1->f0x16c_32 = 0;
    v28 = a1->f0x184_8;
    v29 = v28;
    if ((v28 & 2) != 0) {
        v30 = a1->f0x166_16;
        v31 = a1->f0x164_16;
        if (v30 < v31) {
            v32 = (uint8_t)local_64 & 1;
            v33 = (uint8_t)local_68 & 1;
            v34 = v30;
            do {
                v35 = *(ptr_u *)(a1->f0x0_64 + (v34 << 3));
                ((void (*)(FD_ANYARGS))sub_140f050c0)(v35, v32, v33, 0, a3,   &v36);
                v37 = (uint32_t)v36 & 0x7fffffff;
                if (as_f32((uint32_t)v36) > *(float_u *)v4 || v37 > 2139095039) {
                    *(ptr_u *)v3 = v35;
                    *(uint32_u *)v4 = v36;
                }
                v34 = v34 + 1;
            } while (v31 != v34);
            v29 = a1->f0x184_8;
        }
    }
    if ((v29 & 1) == 0) {
        return;
    }
    v38 = a1->f0x164_16;
    if (v38 >= a1->f0x8c_16) {
        return;
    }
    v39 = local_64;
    local_64 = ((uint64_t)v39 & 0xffffffffffffff00) | ((uint8_t)v39 & 1);
    v40 = local_68;
    local_68 = ((uint64_t)v40 & 0xffffffffffffff00) | ((uint8_t)v40 & 1);
    v41 = v38;
    for (;;) {
        v42 = *(ptr_u *)(a1->f0x0_64 + (v41 << 3));
        ((void (*)(FD_ANYARGS))sub_140f050c0)(v42, (uint8_t)local_64, (uint8_t)local_68, 0, a3,   &v43);
        if (as_f32((uint32_t)v43) > *(float_u *)v4 || (int32_t)((uint32_t)v43 & 0x7fffffff) > 2139095039) {
            *(ptr_u *)v3 = v42;
            *(uint32_u *)v4 = v43;
        }
        v41 = v41 + 1;
        if (v41 >= a1->f0x8c_16) break;
    }
    return;
}
