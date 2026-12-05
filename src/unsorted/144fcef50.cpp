#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fcef50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/1400beae0.h"
#include "unsorted/140320100.h"
#include "unsorted/140a0f6d0.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/144d9dc60.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144d9dcc0.h"
#include "unsorted/144e96e50.h"
#include "unsorted/1455db8cc.h"

int32_t class_146514d80::vf35()
{
    uint64_t v1, v2, v9;
    uint16_t v3, v5, v7, v10, v11, v12;
    uint32_t v4, v6;
    struct s_140004430_0 *v8, *v13;

    v1 = ((struct class_146514c20 *)((struct class_146514c20 *)this))->vf35();
    v2 = this->f0x2f8_64;
    if (v2 != 0) {
        v3 = *(uint16_u *)&g_14908f6c0;
        if (v3 != 0) {
            v4 = this->f0x90_32;
            if (v4 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v5 = *(uint16_u *)&g_14908f6c0;
                    if (v5 == 0) goto L_b5;
                    v6 = this->f0x90_32;
                    v7 = v5;
                    v2 = this->f0x2f8_64;
                } else {
                    v6 = v4;
                    v7 = v3;
                }
                v8 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
                sub_144d9dcc0(v8, v7, ((void *)(v2)), (uint64_t)v6 * 112, 112, 0);
                sub_144d9dcb0(v8, v7, 0);
                *(uint16_u *)(((char *)((void *)v8)) + ((uint64_t)((uint32_t)v7 >> 2) << 1) + 0x6200) = 0;
            }
        }
    }
L_b5:
    v9 = this->f0x300_64;
    if (v9 == 0) {
        return v1;
    }
    v10 = *(uint16_u *)&g_14908f6c2;
    if (v10 == 0) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint16_u *)&g_14908f6c2;
        if (v11 == 0) {
            return v1;
        }
        v12 = v11;
        v9 = this->f0x300_64;
    } else {
        v12 = v10;
    }
    v13 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_144d9dcc0(v13, v12, ((void *)(v9)), 32, 16, 0);
    sub_144d9dcb0(v13, v12, 0);
    *(uint16_u *)(((char *)((void *)v13)) + ((uint64_t)((uint32_t)v12 >> 2) << 1) + 0x6200) = 0;
    return v1;
}

int32_t class_146514c20::vf35()
{
    uint64_t v1, v2;
    uint16_t v3, v6, v8;
    uint32_t v4, v7;
    uint8_t v5;
    struct s_140004430_0 *v9;

    v1 = ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf35();
    v2 = this->f0x178_64;
    if (v2 == 0) {
        return v1;
    }
    v3 = *(uint16_u *)&g_14908f7ec;
    v4 = this->f0x90_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = v3 != 0;
    }
    if (v5 == 0) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint16_u *)&g_14908f7ec;
        if (v6 == 0) {
            return v1;
        }
        v7 = this->f0x90_32;
        v8 = v6;
        v2 = this->f0x178_64;
    } else {
        v7 = v4;
        v8 = v3;
    }
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_144d9dcc0(v9, v8, ((void *)(v2)), (uint64_t)v7 << 2, 4, 0);
    sub_144d9dcb0(v9, v8, 0);
    *(uint16_u *)(((char *)((void *)v9)) + ((uint64_t)((uint32_t)v8 >> 2) << 1) + 0x6200) = 0;
    return v1;
}

int8_t class_146514a70::vf35()
{
    uint16_t v1, v7;
    uint64_t v2;
    struct s_140004430_0 *v3, *v8;
    struct s_144fcf1d0_36 *v4;
    uint8_t v5, v6;

    if ((~this->f0x5d_8 & 0xa) != 0) {
        sub_144e96e50(0);
        return 1;
    }
    if (this->f0x78_64 == 0) {
        return 0;
    }
    if (this->f0x90_32 == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_14908f720;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v1 != 0) {
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        sub_144d9dcc0(v3, v1, ((void *)(this->f0x78_64)), (uint64_t)this->f0x90_32 << 2, 4, 0);
        sub_144d9dcb0(v3, v1, 0);
        *(uint16_u *)(((char *)((void *)v3)) + ((uint64_t)((uint32_t)v1 >> 2) << 1) + 0x6200) = 0;
    }
    if (this->f0x80_64 == 0) {
        v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v5 = v4->f0x8_8;
    } else {
        v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (this->f0x94_32 != 0) {
            if (v6 == 0) {
                sub_1455db994();
            }
            v7 = *(uint16_u *)&g_14908f722;
            if (v7 == 0) {
                sub_144e96e50(0);
                return 1;
            }
            v8 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            sub_144d9dcc0(v8, v7, ((void *)(this->f0x80_64)), (uint64_t)this->f0x94_32 << 2, 4, 0);
            sub_144d9dcb0(v8, v7, 0);
            *(uint16_u *)(((char *)((void *)v8)) + ((uint64_t)((uint32_t)v7 >> 2) << 1) + 0x6200) = 0;
            sub_144e96e50(0);
            return 1;
        }
        v5 = v6;
    }
    if (v5 == 0) {
        sub_1455db994();
    }
    sub_144d9dc60(((struct s_140004430_0 *)(*(uint64_u *)v2)), *(uint16_u *)&g_14908f722, this->f0x78_64, (uint64_t)this->f0x90_32 << 2, 4);
    sub_144e96e50(0);
    return 1;
}
