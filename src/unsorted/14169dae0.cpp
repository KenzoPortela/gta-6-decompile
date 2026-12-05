#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14169dae0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140d60310.h"
#include "unsorted/14120ab50.h"
#include "unsorted/141269f80.h"
#include "unsorted/1412be990.h"
#include "unsorted/14169dec0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6bb0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144f85630.h"
#include "unsorted/145069f10.h"
#include "unsorted/1451ae870.h"
#include "unsorted/145479a00.h"

int32_t class_1466beb80::vf20()
{
    uint64_t rbx;
    struct s_14169dae0_32 *v1;
    uint32_t v2, v4, v8, v11;
    uint64_t v3;
    struct s_14169dae0_33 *v5;
    struct s_14169dae0_34 *v6;
    int32_t v7, v10;
    struct s_14169dae0_35 *v9;
    uint128_t v12, v14;
    float v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_14169dae0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if (this->f0x241_8 != 1) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if ((this->f0x2d8_8 & 4) != 0) {
        v3 = this->f0x3b0_64 + 2532;
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, &local_58);
        local_78 = local_58;
        if ((uint8_t)sub_1402f8280(((struct s_1402f4050_0 *)(v3)), &local_78) == 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        sub_14126e740(this, v1);
        if ((this->f0x2d8_8 & 4) != 0) {
            v2 = (v3 & 0xffffffffffffff00) | 1;
            sub_144ecf9b0();
            return v2;
        }
    } else {
        if ((uint8_t)sub_14126bda0(this) == 0 || this->f0x2c0_8 != 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        v4 = this->f0x488_32;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        if (v4 != 8) {
            if (v4 == 4) {
                if ((uint8_t)sub_14169dce0(((struct s_14169de80_0 *)(this->f0x2a0_64)), v1) == 0 || (this->f0xd0_32 & 0x1fc0000) == 0x240000) {
                    sub_144ecf9b0();
                    return v2;
                }
                if ((uint8_t)sub_14169dec0(((struct s_14126b040_35 *)(this->f0x2a0_64)), 0, 0) != 0) goto L_b17;
                sub_144ecf9b0();
                return v2;
            }
            if (v4 != 2) {
                sub_144ecf9b0();
                return v2;
            }
        }
        v5 = (struct s_14169dae0_33 *)sub_144e24670(v1->f0x9c_32);
        if (v5 == NULL) {
            sub_144ecf9b0();
            return v2;
        }
        v6 = (struct s_14169dae0_34 *)v5->f0x700_64;
        v7 = v6->f0x15f0_32;
        if (v7 < 1) {
            sub_144ecf9b0();
            return v2;
        }
        v8 = v5->f0x1d00_8 != 0 ? v7 - 1 : -1;
        v9 = (struct s_14169dae0_35 *)this->f0x2a0_64;
        if (v9 == NULL) {
            v10 = v8;
        } else {
            v11 = (uint32_t)sub_145479a00(((struct class_1463cd390 *)(v6)), v9->f0xc_32, 0, 0);
            v10 = v11 != -1 ? v11 : v8;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(v1, 0.0, 1.0f, 0.0,   &v12);
        if (v10 == -1) {
            sub_144ecf9b0();
            return v2;
        }
        v13 = as_f32((uint32_t)v12) / v5->f0xcd0_f32 + 25.0f;
        ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v6, insert128(__clobbered_xmm4, as_u32((float)v10), 0, 32), 0,   &v14);
        if (!(v13 >= as_f32((uint32_t)v14))) {
            sub_144ecf9b0();
            return v2;
        }
    L_b17:
        this->f0x241_8 = 0;
    }
    sub_140271460(((struct class_1465435f0 *)(sub_144da0df0(v1->f0x9c_32))), 1);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

int32_t sub_14169dce0(struct s_14169de80_0 *a1, struct s_14169dce0_1 *a2)
{
    uint64_t rdi;
    struct s_14169dce0_32 *v1;
    uint64_t v2, v4, v17, v18, v21;
    uint32_t v3, v8, v13, v19;
    void *v5, *v10, *v11, *v16, *v20;
    struct s_14169dce0_33 *v6;
    uint16_t v7;
    bool v9, v22;
    int32_t v12;
    struct s_14169dce0_34 *v14;
    uint8_t v15;
    uint32_t local_2c;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14169dce0_32 *)sub_144f85630(a2->f0x9c_32);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x0_16, v1->f0x8_16) == 0) {
        return v2;
    }
    sub_14169de80(a1, &local_2c);
    v3 = local_2c;
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff || (uint32_t)v4 > 4799) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14a9e88c0;
    v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3) + 3120)));
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x8_16;
    v8 = v3 >> 16;
    v9 = v6->f0x48_16 != 0;
    if (v8 >= v7 || ((v7 != 0) | v9) == 0) {
        return 0;
    }
    v10 = (void *)v6->f0x0_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = ((char *)(v10)) + (uint64_t)v8 * 52;
    if ((uint8_t)sub_14506c830(a2->f0x30_8, a2->f0x9c_32, *(uint8_t *)(((char *)(v11)) + 43)) == 0) {
        return 0;
    }
    v12 = (uint32_t)sub_144eb6c10(v1);
    if ((uint8_t)sub_144eb6bb0(v1, &local_2c, (uint32_t)((v12 > 6 ? v12 : 6) - 6), 0) != 0) {
        return 1;
    }
    v13 = (uint32_t)(sub_144eb6c10(v1) - 1);
    v14 = (struct s_14169dce0_34 *)sub_144eb7050(v1, v13);
    if (v14 == NULL) {
        return 0;
    }
    v15 = v14->f0x2c_8;
    if (v15 == 0) {
        return 0;
    }
    v16 = *(ptr_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)v14->f0x14_16 << 3) + 3120) + 16);
    v17 = (int16_t)v14->f0x26_16;
    v18 = (uint64_t)v15 - 1;
    v2 = 1;
    do {
        v19 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v17 << 5) + 4);
        v20 = *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v19 << 3) + 3120);
        if (v20 == NULL) {
            v21 = 0;
        } else {
            v21 = (uint64_t)(v19 >> 16) * 52 + *(uint64_u *)v20;
        }
        v22 = v21 == (uint64_t)v11;
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v22;
        if (v22) {
            return v2;
        }
        v17 = v17 + 1;
        v18 = v18 - 1;
    } while (v18 != -1);
    return v2;
}

void sub_14169de80(struct s_14169de80_0 *a1, void *a2)
{
    if (a1->f0x10_16 == 0xffff) {
        sub_1412c36d0(((struct s_140589990_39 *)(sub_14120ab50(a1->f0x18_32))), ((char *)((void *)a1)) + 16);
    }
    *(uint32_u *)a2 = a1->f0x10_32;
    return;
}
