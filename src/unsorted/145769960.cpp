#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145769960.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140115030.h"
#include "unsorted/140155e40.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14040c660.h"
#include "unsorted/1405b6930.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140a42a50.h"
#include "unsorted/140a51040.h"
#include "unsorted/140d11850.h"
#include "unsorted/140f20360.h"
#include "unsorted/14130ca10.h"
#include "unsorted/1413214e0.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144ff9ee0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145311e60.h"

void sub_145769960(struct class_146539c30 *a1)
{
    struct s_145769960_32 *v1;
    struct s_145769960_33 *v2;
    struct s_140f204e0_0 *v3;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17;
    uint32_t v5;
    uint64_t v6;
    float v16;
    struct s_145769960_34 *v18;
    struct s_145769960_35 *v19;
    struct s_145769960_36 *v20;
    struct s_145769960_37 *v21;
    struct s_145769960_39 *v22;
    void *v23;
    struct class_14665a9a0 *v24;
    uint16_t v25;
    struct s_1450cb0e0_0 *v26;
    struct s_1450cb0e0_0 *v27;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint8_t local_8f8[16];
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[910];
    uint64_t local_518;
    uint8_t local_510[34];
    uint8_t local_438[144];
    uint8_t local_3a8[864];

    v1 = (struct s_145769960_32 *)sub_14152eca0(a1->f0x140_32);
    if (v1 == NULL) {
        return;
    }
    sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 688)));
    if (a1->f0x260_32 != -1) {
        a1->f0x260_32 = 0xffffffff;
    }
    v2 = (struct s_145769960_33 *)a1->f0x10_64;
    v3 = (struct s_140f204e0_0 *)sub_144dd79f0(v2->f0x9c_32);
    if (v3 == NULL) {
        a1->f0x218_32 = 0;
        return;
    }
    v4 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    local_908 = v4;
    sub_144dc3790(&local_908, &local_8d8);
    v5 = a1->f0x140_32;
    sub_14152e7e0(v5, &local_928);
    local_918 = v4;
    v6 = sub_14152e760(&local_918, v5);
    v7 = local_928;
    v8 = local_8d8;
    if ((uint8_t)v6 == 0) {
        v9 = v_fsub32x4(v8, v7);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    } else {
        v13 = v_fsub32x4(v7, v8);
        v14 = v_fmul32x4(v13, v13);
        v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v12 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    }
    v16 = *(float_u *)&g_1492dc270;
    v17 = (uint128_t)as_u32(v16 * v16);
    if ((v_fcmp_ugt32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v12) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        sub_140f204e0(v3);
    } else {
        local_8e8 = local_928;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8c8))->ctor(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 520)), &local_8e8);
        *(uint32_u *)&local_8c8[864] = 0x3f000000;
        *(uint32_u *)&local_8c8[756] = 0x3f000000;
        *(uint8_t *)&local_510[33] = *(uint8_t *)&local_510[33] | 1;
        *(uint8_t *)&local_8c8[909] = 2;
        v18 = (struct s_145769960_34 *)sub_144eaa5a0(v1->f0x9c_32);
        if (v18 != NULL) {
            v19 = (struct s_145769960_35 *)v18->f0x28_64;
            if (v19 != NULL) {
                v20 = (struct s_145769960_36 *)v19->f0x28_64;
                if (v20 != NULL && v20->f0x118_16 != 0) {
                    v21 = ((struct s_145769960_37 *)(*(ptr_u *)v20->f0x110_64));
                    if (v21 != NULL && (*(uint32_u *)(v21->f0x10_64 + 28) & 0xfffffffe) == 2) {
                        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_8c8)), 0x6d819527);
                    }
                }
            }
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(local_8c8)));
        sub_140f20540(v3, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 544)), ((struct class_1461bf888 *)(local_438)));
        v22 = (struct s_145769960_39 *)sub_144f3a1d0(v2->f0x9c_32);
        v23 = ((char *)((void *)a1)) + 400;
        if ((uint8_t)sub_145311e60(v23) != 0 && v22 != NULL) {
            if ((uint8_t)sub_140d140b0(v22->f0x8_64) != 0) {
                v24 = (struct class_14665a9a0 *)sub_14130ca10();
                if (v24 != NULL) {
                    sub_144ff9ee0(((struct class_1464029b0 *)(v23)), local_8f8, 0);
                    ((struct class_14665a9a0 *)(v24))->ctor_2(7, ((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x1d8_32))), local_8f8);
                }
                sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v24)), 0);
            }
        }
        class_14641c458__dtor((struct class_14641c458 *)local_3a8);
        *(ptr_u *)local_8c8 = (void *)&g_1466e1680;
        v25 = *(uint16_u *)&local_510[18];
        if (v25 != 0) {
            sub_140155e40(((void *)(*(uint64_u *)&local_510[8])), v25);
        }
        v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_510));
        if (v26 != NULL) {
            sub_1450cb0e0(v26, local_510);
        }
        *(uint64_u *)local_510 = 0;
        v27 = (struct s_1450cb0e0_0 *)local_518;
        if (v27 != NULL) {
            sub_1450cb0e0(v27, &local_518);
        }
    }
    a1->f0x218_32 = 0;
    return;
}
