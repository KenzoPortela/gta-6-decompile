#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141de9010.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1412be990.h"
#include "unsorted/1454adb30.h"

void sub_141de9010(void *a1, struct s_141de9010_1 *a2, float a3, uint8_t a4)
{
    float v1, v8, v12;
    int32_t v2, v3;
    uint32_t v4, v7, v15;
    uint128_t v5, v10, v11;
    void *v6;
    struct s_141de9010_32 *v9;
    uint8_t v13;
    uint64_t v14;
    uint32_t local_90;
    uint32_t local_8c;

    v1 = a2->f0x4_f32;
    sub_1454adb30(v1 - a3, v1 + a3, &local_8c, &local_90);
    v2 = local_8c;
    v3 = local_90;
    if (v2 >= v3) {
        v4 = 0xffffffff;
    } else {
        v5 = *(uint128_t *)a2;
        v6 = *(ptr_u *)&g_14a951d08;
        v7 = v2;
        v8 = 3.4028235e38f;
        v4 = 0xffffffff;
        do {
            v9 = *(ptr_u *)(v6 + ((uint64_t)v7 << 3));
            v10 = v_fsub32x4(v5, *(uint128_u *)((void *)v9 + 128));
            v11 = v_fmul32x4(v10, v10);
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            if (v12 > a3 * a3) goto continue_b3;
            v13 = !((v9->f0xbc_32 >> 8) & 1);
            v14 = sub_1412bf7f0(v9->f0x10_64, v9->f0x18_16, 1);
            if ((v13 & a4) == 0 && (uint8_t)v14 != 0 && v8 > v12) {
                v8 = v12;
                v4 = v9->f0xb8_32;
            }
        continue_b3:
            v15 = v7 + 1;
            v7 = v15;
        } while ((uint32_t)v3 != v7);
    }
    *(uint32_u *)a1 = v4;
    return;
}
