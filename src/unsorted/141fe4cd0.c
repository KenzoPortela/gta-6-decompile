#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe4cd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14006bc20.h"
#include "unsorted/14026a8d0.h"
#include "unsorted/140c96c20.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144edc640.h"
#include "unsorted/144edc6e0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/14554ee30.h"

int32_t sub_141fe4cd0(struct s_141fe4cd0_0 *a1)
{
    struct s_141fe4cd0_32 *v1;
    struct s_141fe4cd0_33 *v2;
    struct s_140c96c20_0 *v3;
    struct s_141fe4cd0_34 *v4;
    int32_t v5;
    void *v6, *v8, *v10;
    uint64_t v7, v9;
    uint32_t v11, v12;
    float v13;

    v1 = (struct s_141fe4cd0_32 *)sub_144edc640(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144edc6e0(v1->f0x1c_32, 1) != 0) {
            return 0;
        }
    }
    v2 = (struct s_141fe4cd0_33 *)sub_14026a8d0(a1, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140c96c20_0 *)sub_1450da530(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140c96c20(v3, a1->f0x38_64) == 0) {
        return 0;
    }
    v4 = (struct s_141fe4cd0_34 *)sub_144f1bf10(v2->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x24_32;
    if (v5 < 1) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v6 = (void *)v4->f0x30_64;
    v7 = (int64_t)v5 << 6;
    v8 = NULL;
    v9 = v7;
    do {
        if (v6 == NULL) goto continue_b18;
        v10 = v6 + (uint64_t)v8;
        v11 = *(uint32_u *)(v10 + 88);
        if (!((v11 >> 10) & 1)) {
            v9 = (v9 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v10 + 13);
            if ((uint8_t)sub_144da4370(v9) == 0) goto continue_b18;
        }
        v9 = *(uint64_u *)(v10 + 8);
        v12 = *(uint32_u *)(v10 + 100) << 16;
        if ((uint8_t)sub_14554ee30(v9, v11) == 0) {
            if (v12 != -65536) {
                return 0;
            }
            v13 = *(float_u *)(v9 + 8);
            if (((uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v13), 0) | v_fcmp_olt32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32), 0x3dcccccd)) & 1) == 0 || (v11 & 0x20000) == 0) {
                return 0;
            }
        } else if (v12 != -65536) {
            return 0;
        }
    continue_b18:
        v8 = v8 + 192;
    } while (v7 + ((int64_t)v5 << 7) != (uint64_t)v8);
    v2 = NULL;
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}
