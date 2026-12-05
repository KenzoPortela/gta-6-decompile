#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141293f30.h"
#include "unsorted/140008d40.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400beae0.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14037d730.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1407b64d0.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/140d2da30.h"
#include "unsorted/140fa45a0.h"
#include "unsorted/1411c2ee0.h"
#include "unsorted/1414f3860.h"
#include "unsorted/1420617f0.h"
#include "unsorted/1432ea7d0.h"
#include "unsorted/1435c43b0.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144e681d0.h"
#include "unsorted/144e68240.h"
#include "unsorted/145140740.h"
#include "unsorted/145509850.h"

int8_t class_1465152f0::vf1(struct s_14004cb50_0 *a2, struct s_141293f30_2 *a3)
{
    uint64_t r9;
    struct s_141293f30_32 *v1;
    struct s_141293f30_33 *v2;
    uint64_t v3, v4, v9, v12;
    float v5, v7;
    uint128_t v6;
    uint32_t v8;
    void *v10;
    struct s_1412942b0_1 *v11;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_90[40];

    if (a2 == NULL || a3 == NULL) {
        return 0;
    }
    if (a3->f0x848_64 == 0) {
        return 0;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))class_146514a70__vf1)((struct class_146514a70 *)this, a2, a3, r9)   == 0) {
        return 0;
    }
    if (this->f0x18_64 == 0 || this->f0x3c_8 == 2) {
        return 0;
    }
    v1 = (struct s_141293f30_32 *)a3->f0x848_64;
    if (v1->f0x30_8 == 4) {
        return 1;
    }
    v2 = (struct s_141293f30_33 *)sub_144e681d0(v1->f0x9c_32);
    this->f0x13c_32 = v2->f0x1e4_32;
    sub_144e523e0(&local_b0, v2->f0x2c_32);
    v3 = local_b0;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    local_b0 = v4;
    v5 = (float)(int32_t)((uint32_t)v4 & 0x7fffff) * 7.490141e-7f;
    v6 = cosf(v5);
    v7 = as_f32((uint32_t)as_u128(sinf(v5)));
    v8 = f32_to_i64_trunc(as_f32((uint32_t)v6) * 255.0f);
    this->f0x138_32 = (v8 << 24) | (v8 & 0xff) | (uint16_t)((uint32_t)f32_to_i64_trunc(v7 * 255.0f) << 8) | (((uint32_t)f32_to_i64_trunc(v7 * -255.0f) & 0xff) << 16);
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_90))->ctor_110();
    v9 = sub_144e68240(((struct s_140300240_0 *)(v2)), ((struct s_144e68240_1 *)(local_90)));
    v10 = ((char *)((void *)this)) + 296;
    if ((uint8_t)v9 != 0) {
        sub_14047eb00(((struct s_140008d40_0 *)(v10)), ((struct s_140008d40_0 *)(sub_141294420(((void *)(*(uint64_u *)&local_90[32]))))));
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_a8)), ((char *)((void *)v2)) + 1288, 8);
        sub_1403c9020(((struct s_140008d40_0 *)(v10)));
        *(uint128_u *)v10 = local_a8;
        local_a8 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(&local_a8)));
    }
    v11 = (struct s_1412942b0_1 *)sub_145140740(((struct s_1438a62e0_0 *)(((char *)((void *)this)) + 24)));
    if (v11 != NULL) {
        if ((uint8_t)sub_1412942b0(((struct s_1411c2f00_0 *)(((char *)((void *)this)) + 328)), v11, ((struct s_1407b64d0_32 *)(a3->f0x848_64)), this->f0x120_32, ((uint64_t)(v10))) == 0) {
            return 0;
        }
    }
    if ((~(uint8_t)v9 & (v2->f0x508_8 != 0)) == 0) {
        v12 = sub_1412941f0(((struct s_1411c2f00_0 *)(((char *)((void *)this)) + 328)));
        if (v12 == 0) {
            v2->f0x508_64 = 0;
            *(uint32_u *)_errno() = 22;
            _invalid_parameter_noinfo();
        } else {
            v2->f0x508_64 = *(uint64_u *)v12;
        }
    }
    v1 = (struct s_141293f30_32 *)sub_14037d8b0(a3->f0x854_32, a3->f0x858_64);
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1435c43b0)(a3->f0x854_32, a3->f0x858_64, v1,   &v1);
    }
    v2->f0x510_8 = v2->f0x510_8 & 0xfe;
    return 1;
}

uint64_t sub_1412941f0(struct s_1412941f0_0 *a1)
{
    return sub_141294210(((struct s_1411c2f00_32 *)(a1->f0x88_64)), ((char *)((void *)a1)) + 128);
}

uint64_t sub_141294210(struct s_141294210_0 *a1, void *a2)
{
    uint64_t r10;
    uint64_t r9;
    void *v1, *v5;
    uint64_t v2, v6;
    int32_t v3;
    uint8_t v4, v7, v8, v9;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2602);
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = *(uint8_t *)(((char *)(a2)) + v2);
            r10 = (r10 & 0xffffffffffffff00) | v4;
            v5 = (void *)a1->f0x10_64;
            if (v4 >= *(uint8_t *)(((char *)(v5)) + 87)) {
                r9 = (r9 & 0xffffffffffffff00) | 32;
            } else {
                v6 = (uint32_t)r10;
                v7 = *(uint8_t *)(((char *)(v5)) + 85);
                if (v4 >= v7) {
                    r9 = (v6 & 0xffffffffffffff00) | (uint8_t)(v4 - v7 + 65);
                } else {
                    v8 = *(uint8_t *)(((char *)(v5)) + 84);
                    v9 = v4 - v8;
                    if (v4 < v8) {
                        if (v4 != 0) {
                            r9 = (v6 & 0xffffffffffffff00) | v9;
                            goto continue_b7;
                        }
                        *(uint8_t *)(((char *)(v1)) + v3) = 0;
                        v3 = v3 + 1;
                        break;
                    }
                    r9 = (v6 & 0xffffffffffffff00) | (uint8_t)(v9 + 48);
                }
            }
            r10 = v3;
            *(uint8_t *)(((char *)(v1)) + r10) = r9;
            v3 = v3 + 1;
        continue_b7:
            if (v2 == 7) break;
            v2 = v2 + 1;
        }
        if (v3 <= 8) {
            memset(((char *)(v1)) + v3, 0, (uint64_t)(uint32_t)(8 - v3) + 1);
        }
    }
    return (uint64_t)v1;
}

int8_t sub_1412942b0(struct s_1412942b0_0 *a1, struct s_1412942b0_1 *a2, struct s_1412942b0_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_14047eb00_1 *v1;
    struct s_1412942b0_32 *v2;
    uint32_t v3, v7, v14, v15, v16, v18;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13, v17;
    struct s_1412942b0_33 *v8;
    int32_t v9;

    v1 = (struct s_14047eb00_1 *)a5;
    if (a4 == 0) {
        return 0;
    }
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 144)), v1);
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f7f0));
    if (v2 == NULL) {
        a1->f0x88_64 = 0;
        return 0;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            a1->f0x88_64 = 0;
            return 0;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_1411c2f00_32 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a4) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                a1->f0x88_64 = 0;
                return 0;
            }
        }
    } else {
        v9 = v2->f0x14_32 - 1;
        if (v9 < 0) {
            a1->f0x88_64 = 0;
            return 0;
        }
        v10 = (void *)v2->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_1411c2f00_32 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a4) break;
            if (v16 > a4) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                a1->f0x88_64 = 0;
                return 0;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 == 0) {
        a1->f0x88_64 = 0;
        return 0;
    }
    a1->f0x88_64 = (uint64_t)v8;
    if (a1->f0x68_64 == 0) {
        v17 = sub_1420617f0(((struct s_1420617f0_0 *)(a1)), ((struct s_140073030_34 *)(a2->f0x10_64)));
        a1->f0x68_64 = v17;
        if (v17 == 0) {
            return 0;
        }
    }
    a1->f0xa0_64 = 0x3f3f3f3f3f3f3f3f;
    a1->f0xa8_32 = 0xffffffff;
    if (a3->f0x30_8 != 2) {
        v18 = 0;
    } else {
        v18 = a3->f0xf8_16;
    }
    sub_1411c2ee0(a1, a3);
    sub_1414f3860(a1, v18);
    a1->f0x60_8 = 1;
    return 1;
}

void *sub_141294420(void *a1)
{
    return (void *)(sub_1432ea7d0(a1) + 16);
}
