#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455184d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/140095a70.h"
#include "unsorted/141426ec0.h"
#include "unsorted/141426f30.h"
#include "unsorted/141426fe0.h"
#include "unsorted/141427180.h"
#include "unsorted/141427680.h"
#include "unsorted/14376cad0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e6fb30.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void class_1463e5de0::vf26()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v6, v9, v11, v17, v18, v19, v20;
    bool v2;
    struct s_1455184d0_36 *v3;
    struct s_1455184d0_38 *v4;
    uint16_t v5;
    void *v7, *v13;
    uint32_t v8, v12, v16;
    struct s_1455184d0_40 *v10;
    int16_t v14, v15;
    uint8_t local_48[8];
    uint8_t local_40[12];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    ((struct class_146501de0 *)((struct class_146501de0 *)this))->vf26();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2585;
    v2 = *(uint8_t *)v1 != 0;
    if (!v2) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)v1 = 1;
    }
    v3 = (struct s_1455184d0_36 *)sub_144e4c850(this->f0x58_32, this->f0x84_8);
    sub_141426ec0(this);
    sub_141426fe0(this, v3);
    if ((int16_t)this->f0x3c8_16 >= 1) {
        sub_141427680(this, v3);
    }
    sub_141426f30(((struct s_141426f30_0 *)(v3)));
    v4 = ((struct s_14002cb00_35 *)(*(ptr_u *)(v3->f0x18_64 + 24)));
    v5 = v4->f0x6c_16;
    __chkstk();
    v6 = (uint64_t)local_48 - ((uint32_t)(((uint64_t)v5 << 2) + 103) & 0xfffffff0);
    if (v5 != 0) {
        v7 = (void *)(v4->f0x28_64 + 64);
        v8 = 0;
        v9 = 0;
        do {
            if ((*(uint8_t *)(((char *)(v7)) + 1) & 0x20) != 0) {
                *(uint32_u *)(v6 + ((uint64_t)v8 << 2)) = v9;
                v8 = v8 + 1;
            }
            v9 = v9 + 1;
            v7 = ((char *)(v7)) + 80;
        } while (v9 < v5);
        if (v8 != 0) {
            v10 = ((struct s_1455184d0_40 *)(*(ptr_u *)this->f0xf8_64));
            v11 = 0;
            v12 = 0;
            do {
                v13 = ((char *)((void *)v10)) + (v11 << 3);
                v14 = *(uint16_u *)(((char *)(v13)) + 1260);
                if (v14 == -1 || *(uint16_u *)(((char *)(v13)) + 1262) == 0xffff) goto continue_b24;
                v15 = *(uint16_u *)(v3->f0x20_64 + (int64_t)v14 * 112 + 16);
                if (v15 != -1) {
                    *(uint32_u *)(v6 + ((uint64_t)v8 << 2)) = v15;
                    v8 = v8 + 1;
                    v12 = v12 + 1;
                }
            continue_b24:
                v11 = v11 + 1;
            } while (v11 != 22);
            v16 = (v12 & 0xf) << 10;
            v10->f0x6fc_16 = (v10->f0x6fc_32 & 0xffffc3ff) | v16;
            *(uint64_u *)local_40 = v6;
            *(uint32_u *)&local_40[8] = v8;
            sub_14376cad0(this, v4, ((struct s_140004ce0_1 *)(local_40)), v16);
        }
    }
    v17 = sub_1455187d0(this, v3);
    this->f0x94_32 = this->f0x94_32 | (uint32_t)v17;
    v18 = sub_1455187d0(this, v3);
    this->f0x94_32 = this->f0x94_32 | (uint32_t)v18;
    v19 = sub_1455187d0(this, v3);
    this->f0x94_32 = this->f0x94_32 | (uint32_t)v19;
    v20 = sub_1455187d0(this, v3);
    this->f0x94_32 = this->f0x94_32 | (uint32_t)v20;
    if (!v2) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)v1 = 0;
    }
    return;
}

float sub_145518790(void *a1, uint32_t a2)
{
    float v1;
    uint128_t v2;

    v1 = (*(float_u *)&g_148fe0850 + 1.0f) * *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 256);
    ((void (*)(FD_ANYARGS))sub_144e6fb30)(  &v2);
    return v1 * as_f32((uint32_t)v2);
}

int32_t sub_1455187d0(struct class_1463e5de0 *a1, struct s_1455187d0_1 *a2)
{
    uint64_t r8;
    uint64_t v1;
    uint32_t v2, v9;
    void *v3, *v5, *v10, *v12, *v15, *v17, *v20, *v22, *v25;
    int16_t v4, v11, v16, v21;
    uint16_t v6, v8, v13, v18, v23;
    uint8_t v7, v14, v19, v24;

    if (*(uint64_u *)a1->f0xf8_64 == 0 || a2 == NULL) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)a1->f0xf8_64;
        v4 = *(uint16_u *)(((char *)(v3)) + v1 + 1260);
        if (v4 == -1) goto continue_b4;
        v5 = (void *)a2->f0x18_64;
        v6 = *(uint16_u *)(a2->f0x20_64 + (int64_t)v4 * 112 + 34);
        v7 = (v5 == NULL) | (v6 == 0xffff);
        if (v7 != 0) {
            v8 = v4;
            v9 = v2;
        } else {
            v10 = ((char *)(v5)) + (uint64_t)v6 * 272;
            v9 = v2 | (uint32_t)VCALL(v10, 8)(v10, (uint32_t)r8, v7, v3);
            v3 = *(ptr_u *)a1->f0xf8_64;
            v8 = *(uint16_u *)(((char *)(v3)) + v1 + 1260);
        }
        if (v8 != 0xffff) {
            v11 = *(uint16_u *)(((char *)(v3)) + v1 + 1262);
            if (v11 != -1) {
                v12 = (void *)a2->f0x18_64;
                v13 = *(uint16_u *)(a2->f0x20_64 + (int64_t)v11 * 112 + 34);
                v14 = (v12 == NULL) | (v13 == 0xffff);
                if (v14 == 0) {
                    v15 = ((char *)(v12)) + (uint64_t)v13 * 272;
                    v9 = v9 | (uint32_t)VCALL(v15, 8)(v15, (uint32_t)r8, v14, v3);
                    v3 = *(ptr_u *)a1->f0xf8_64;
                    v8 = *(uint16_u *)(((char *)(v3)) + v1 + 1260);
                }
            }
        }
        if (v8 != 0xffff) {
            v16 = *(uint16_u *)(((char *)(v3)) + v1 + 1264);
            if (v16 != -1) {
                v17 = (void *)a2->f0x18_64;
                v18 = *(uint16_u *)(a2->f0x20_64 + (int64_t)v16 * 112 + 34);
                v19 = (v17 == NULL) | (v18 == 0xffff);
                if (v19 == 0) {
                    v20 = ((char *)(v17)) + (uint64_t)v18 * 272;
                    v9 = v9 | (uint32_t)VCALL(v20, 8)(v20, (uint32_t)r8, v19, v3);
                    v3 = *(ptr_u *)a1->f0xf8_64;
                    v8 = *(uint16_u *)(((char *)(v3)) + v1 + 1260);
                }
            }
        }
        if (v8 != 0xffff) {
            v21 = *(uint16_u *)(((char *)(v3)) + v1 + 1266);
            if (v21 != -1) {
                v22 = (void *)a2->f0x18_64;
                v23 = *(uint16_u *)(a2->f0x20_64 + (int64_t)v21 * 112 + 34);
                v24 = (v22 == NULL) | (v23 == 0xffff);
                if (v24 == 0) {
                    v25 = ((char *)(v22)) + (uint64_t)v23 * 272;
                    r8 = (uint32_t)r8;
                    v2 = v9 | (uint32_t)VCALL(v25, 8)(v25, r8, v24, v3);
                    goto continue_b4;
                }
            }
        }
        v2 = v9;
        r8 = (uint32_t)r8;
    continue_b4:
        v1 = v1 + 8;
    } while (v1 != 176);
    return v2;
}
