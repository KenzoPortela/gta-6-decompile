#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a4f8b0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401ad270.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1406819e0.h"
#include "unsorted/141088f70.h"
#include "unsorted/141391f80.h"
#include "unsorted/141391fe0.h"
#include "unsorted/141392060.h"
#include "unsorted/141394270.h"
#include "unsorted/14183f490.h"
#include "unsorted/1439c1130.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fc2d80.h"
#include "unsorted/144fdef30.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1451e9e00.h"

int32_t class_1464ee3c0::vf6(struct s_141a4f8b0_1 *a2, void *a3)
{
    struct s_141a4f8b0_32 *v1;
    struct s_141a4f8b0_33 *v2;
    uint32_t v3, v4, v14, v15, v18, v21;
    float v5, v8, v9, v10, v11, v12, v13, v16, v17, v19;
    uint128_t v6, v7;
    uint64_t v20, v24, v25, v27, v28, v29, v31;
    uint8_t v22, v34;
    struct s_1439c1130_0 *v23;
    struct s_141a4f8b0_34 *v26;
    bool v30;
    void *v32, *v33;
    uint8_t local_208[237];
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[60];

    v1 = (struct s_141a4f8b0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141a4f8b0_33 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    sub_14183f490(((struct s_14183f490_0 *)(local_208)), v2);
    v3 = this->f0x10_32;
    if (v3 != 0) {
        *(uint32_u *)&local_208[128] = v3;
    }
    v4 = this->f0x2c_32;
    if (v4 != 0) {
        *(uint32_u *)&local_208[152] = v4;
    }
    v5 = v2->f0x58_f32;
    v6 = this->f0x14_32;
    v7 = this->f0x18_32;
    v8 = this->f0x24_f32;
    if (v5 == 0.0f) {
        v9 = v2->f0x5c_f32;
        if (v9 == 0.0f) {
            v8 = -1.0f;
            goto L_b11;
        }
    }
    if (v5 > 0.0f) {
        v10 = v2->f0x5c_f32;
        if (v10 > 0.0f) {
            v8 = v10;
            goto L_b11;
        }
    }
    v11 = this->f0x20_f32;
    if (!(v11 >= 0.0f) || !(v8 > v11)) {
        if (0.0f > v8) {
            v8 = f32_max_x86(0.0f, as_f32((uint32_t)sub_14503ff50(*(uint32_u *)&local_208[180], *(uint32_u *)&local_208[184])));
        }
    } else {
        v8 = as_f32((uint32_t)sub_1451e9e50(v1->f0xf8_16, v11, v8, 0x70f394b3));
    }
L_b11:
    v12 = v2->f0x60_f32;
    v13 = v2->f0x64_f32;
    v14 = this->f0x5c_32;
    if (v14 != 0) {
        *(uint32_u *)&local_208[136] = v14;
    }
    if (this->f0x50_8 == 0) {
        *(uint8_t *)&local_208[236] = *(uint8_t *)&local_208[236] & 0xfe;
    }
    if (this->f0x53_8 == 0) {
        *(uint8_t *)&local_208[236] = *(uint8_t *)&local_208[236] & 0xbf;
    }
    v15 = this->f0x44_32;
    if (v15 != 0) {
        *(uint32_u *)&local_208[172] = v15;
    }
    v16 = this->f0x40_f32;
    if (!(v16 >= 0.0f)) {
        v16 = as_f32((uint32_t)VCALL(v2, 118)(v2));
    }
    *(float_u *)&local_208[232] = v16;
    v17 = this->f0x3c_f32;
    if (v17 > 0.0f) {
        *(float_u *)&local_208[228] = v17;
    }
    if (this->f0x4f_8 == 1) {
        *(uint8_t *)&local_208[236] = *(uint8_t *)&local_208[236] & 0xfd;
    }
    if (this->f0x56_8 == 0) {
        *(uint32_u *)&local_208[224] = 0;
    }
    v18 = v2->f0x68_32;
    v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v12), (uint128_t)as_u32(v12), v6));
    sub_141391fe0(((struct s_141391fe0_0 *)(local_f8)));
    *(float_u *)&local_f8[8] = v19;
    *(float_u *)&local_f8[12] = f32_max_x86(v19, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v13), (uint128_t)as_u32(v13), v7)));
    *(float_u *)&local_f8[16] = v8;
    *(uint32_u *)&local_f8[20] = this->f0x1c_32;
    *(uint32_u *)&local_f8[56] = this->f0x28_32;
    *(uint8_t *)&local_f8[42] = this->f0x51_8;
    *(uint8_t *)&local_f8[43] = this->f0x52_8;
    *(uint8_t *)&local_f8[40] = this->f0x57_8;
    *(uint32_u *)&local_f8[48] = this->f0x58_32;
    if (this->f0x55_8 == 1) {
        v20 = sub_141394560(*(uint32_u *)&local_208[40]);
        if (v20 != 0) {
            if ((uint32_t)sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), ((void *)(v20))) != 0) {
                *(uint32_u *)&local_f8[56] = 2;
            }
        }
    }
    v21 = this->f0x30_32;
    if (v21 != 0) {
        *(uint32_u *)&local_208[156] = v21;
    }
    v22 = v2->f0x28_8;
    v23 = (struct s_1439c1130_0 *)sub_144fdf400(v1->f0x9c_32);
    if ((v22 & 2) == 0) {
        if (v23 == NULL) {
            return 0;
        }
    } else {
        if (v23 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144fc30b0((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x112_8) != 0) goto L_b27;
    }
    if (this->f0x4d_8 == 0) {
        v24 = VCALL(v2, 105)(v2);
        v25 = VCALL(v2, 104)(v2);
        local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_118, local_108);
        if ((uint8_t)sub_1439c1130(v23, local_108, (uint32_t)v25, (uint32_t)v24) == 0) {
            return 0;
        }
    }
L_b27:
    v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v27 = v26->f0x20_64;
    for (;;) {
        if ((uint32_t)v27 == 0x1fffe) break;
        v28 = (uint64_t)(uint32_t)v27 << 2;
        v29 = v26->f0x20_64;
        v30 = v27 == v29;
        v26->f0x20_64 = v30 ? (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000) : v29;
        if (v27 == v29) {
            v26->f0x10_32 = v26->f0x10_32 + 1;
            v31 = v26->f0x28_64 + v28;
            *(uint32_u *)v31 = *(uint32_u *)v31 | v26->f0x30_32;
            v32 = (void *)v26->f0x0_64;
            if (v32 == NULL) break;
            v33 = ((char *)(v32)) + v26->f0x8_32 * (uint32_t)v27;
            if (v26->f0x18_64 != 0) {
                sub_14004c030(v26, v33);
            }
            ((struct class_146409f00 *)((struct class_146409f00 *)v33))->ctor(((struct s_1404e9720_34 *)(local_208)), ((struct s_141392060_2 *)(local_f8)));
            sub_141a4fe00(((struct class_146409f00 *)(v33)), this->f0x34_32, this->f0x38_32);
            *(uint32_u *)(((char *)(v33)) + 1216) = v18;
            if (this->f0x4c_8 == 0) {
                v34 = (v2->f0x28_8 >> 5) & 1;
            } else {
                v34 = 1;
            }
            *(uint8_t *)(((char *)(v33)) + 1297) = v34;
            sub_141a4fdf0(((struct class_146409f00 *)(v33)), this->f0x48_16);
            *(uint8_t *)(((char *)(v33)) + 1312) = this->f0x54_8;
            if (this->f0x4e_8 == 1) {
                sub_141391f80(((struct class_146409f00 *)(v33)), 0);
            }
            *(ptr_u *)a3 = v33;
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v27 = v30 ? v27 : v29;
    }
    __trap("bp");
}

void sub_141a4fdf0(struct class_146409f00 *a1, uint16_t a2)
{
    a1->f0x464_16 = a2;
    return;
}

void sub_141a4fe00(struct class_146409f00 *a1, float a2, float a3)
{
    a1->f0x4b4_32 = as_u32(a2);
    a1->f0x4b8_32 = as_u32(a3);
    return;
}
