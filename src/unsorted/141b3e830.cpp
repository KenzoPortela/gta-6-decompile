#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b3e830.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/140017050.h"
#include "unsorted/1400175e0.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140140740.h"
#include "unsorted/14018d860.h"
#include "unsorted/140202a70.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/140835770.h"
#include "unsorted/140a32700.h"
#include "unsorted/1413ad810.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144ed3190.h"
#include "unsorted/1450c1380.h"
#include "unsorted/14513f360.h"
#include "unsorted/14520f7f0.h"
#include "unsorted/14528dc30.h"
#include "unsorted/1455db8cc.h"

int32_t class_1465f9670::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_141b3e830_3 *a4, uint64_t a5)
{
    uint32_t v1, v4, v14;
    void *v2, *v11, *v12, *v19, *v20, *v23;
    uint16_t v3;
    struct s_141b3e830_33 *v5;
    int32_t v6, v7;
    uint8_t v8, v9, v17;
    uint64_t v10, v13, v16, v18, v21, v22, v25, v26;
    struct s_14045f6e0_2 *v15;
    float v24;
    uint64_t local_110;
    uint32_t local_104;
    uint8_t local_100[44];
    uint8_t local_d4[80];
    uint8_t local_84[21];

    local_110 = (uint64_t)a3;
    v1 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, ((struct s_140140740_3 *)(a4)));
    local_104 = v1;
    v2 = (void *)this->f0x18_64;
    v3 = this->f0xfc_16;
    this->f0x1e3_8 = 0;
    if (v1 != 0) {
        v4 = v1;
    } else {
        v5 = (struct s_141b3e830_33 *)sub_140840aa0(((struct s_140840aa0_0 *)(&g_14aa36808)), 0, 0);
        this->f0x1d8_64 = (uint64_t)v5;
        if (v5 == NULL) {
            v4 = 20;
        } else {
            a4->f0x85_8 = *(uint8_t *)(v5->f0x0_64 + 2004);
            v6 = a4->f0x28_32;
            *(uint32_u *)&local_100[40] = v6;
            if (v6 != 0) {
                memcpy(local_100, a4, (int64_t)v6 << 2);
            }
            v7 = a4->f0x44_32;
            *(uint32_u *)&local_d4[24] = v7;
            if (v7 != 0) {
                memcpy(local_d4, ((char *)((void *)a4)) + 44, (int64_t)v7 << 2);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_d4[28] = a4->f0x48_64;
                if (v8 != 0) {
                    *(uint64_u *)&local_d4[36] = a4->f0x50_64;
                } else {
                    sub_1455db994();
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_d4[36] = a4->f0x50_64;
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint64_u *)&local_d4[28] = a4->f0x48_64;
                *(uint64_u *)&local_d4[36] = a4->f0x50_64;
            }
            v10 = a5;
            *(uint8_t *)&local_d4[44] = a4->f0x58_8;
            *(v256_u *)&local_d4[48] = *(v256_u *)(((char *)((void *)a4)) + 92);
            sub_14520fcb0(local_84, ((char *)((void *)a4)) + 124);
            *(uint32_u *)&local_84[17] = a4->f0x8d_32;
            *(uint128_u *)&local_84[2] = *(uint128_u *)(((char *)((void *)a4)) + 126);
            *(uint8_t *)&local_84[19] = *(uint8_t *)&local_84[19] | 2;
            v11 = ((char *)(v2)) + ((uint32_t)v3 & 0x1ff);
            v12 = ((char *)(v11)) + 4;
            if ((uint32_t)sub_144e66270(*(uint32_u *)v12) != 0) {
                v13 = sub_14528e070((uint8_t)*(uint32_u *)v12, ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(local_110)), local_100, v10);
                sub_144de1380(local_84);
            } else {
                v13 = ((struct class_1465f9120 *)(this))->sub_1450c1380(((struct s_140140740_2 *)(local_110)), ((struct s_140203450_3 *)(local_100)), ((void *)(v10)), ((uint64_t)(&local_104)));
                v14 = local_104;
                sub_144de1380(local_84);
                if (v14 != 0) {
                    return v14;
                }
            }
            if (v13 == 0) {
                v4 = 1;
            } else {
                a4->f0x85_8 = 255;
                v15 = (struct s_14045f6e0_2 *)local_110;
                a4->f0x8c_8 = (a4->f0x8c_8 & 0x80) | (*(uint8_t *)(this->f0x1d8_64 + 16) & 0x7f);
                v16 = sub_14528e070((uint8_t)*(uint32_u *)v11, ((struct class_1465f9120 *)(this)), v15, a4, v10);
                if (v16 == 0) {
                    v4 = 1;
                } else {
                    v4 = 0;
                }
                sub_141b3ec70(this);
                v17 = *(uint8_t *)(((char *)(v11)) + 20);
                this->f0x1e2_8 = v17;
                if (v17 != 0) {
                    v18 = sub_140203350((uint64_t)((uint32_t)v17 << 3) * 3, this->f0x7e_8);
                    if (v18 == 0) {
                        return 16;
                    }
                    this->f0x1e0_16 = (v18 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ac0)) / *(uint32_u *)&g_14ab73a8c;
                    if (this->f0x1e2_8 != 0) {
                        v19 = ((char *)(v11)) + 33;
                        v20 = (void *)(v18 + 20);
                        v21 = 0;
                        do {
                            *(uint32_u *)(((char *)(v20)) - 20) = *(uint32_u *)(((char *)(v19)) - 12);
                            v22 = this->vt->vf9(this, *(uint32_u *)(((char *)(v19)) - 8), 0, 0);
                            v23 = ((char *)(v20)) - 12;
                            *(uint64_u *)v23 = v22;
                            if (v22 == 0) {
                                *(uint32_u *)v23 = *(uint32_u *)(((char *)(v19)) - 4);
                            } else {
                                *(uint8_t *)(((char *)(v20)) - 4) = 1;
                            }
                            v24 = *(float_u *)v19;
                            if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v24) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                v25 = *(uint64_u *)&g_14ab7ef38;
                                v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
                                *(uint64_u *)&g_14ab7ef38 = v26;
                                *(float_u *)v20 = f32_fma((float)(int32_t)((uint32_t)v26 & 0x7fffff), v24 * 2.3841858e-7f, -v24);
                            }
                            v21 = v21 + 1;
                            v19 = ((char *)(v19)) + 16;
                            v20 = ((char *)(v20)) + 24;
                        } while (v21 < this->f0x1e2_8);
                    }
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), 1, ((void *)(v13)));
                sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v16)));
            }
        }
    }
    return v4;
}

void sub_141b3ec70(struct class_1465f9670 *a1)
{
    uint64_t v1, v2, v4, v6;
    uint32_t v3;
    struct s_141b3ec70_32 *v5;

    if (a1->f0x1d8_64 == 0) {
        return;
    }
    v1 = a1->f0x18_64 + ((uint32_t)a1->f0xfc_16 & 0x1ff);
    v2 = a1->vt->vf9(a1, *(uint32_u *)(v1 + 12), 0, 0);
    if (v2 != 0) {
        v3 = *(uint32_u *)v2;
    } else {
        v3 = (uint32_t)sub_144e66270(*(uint32_u *)(v1 + 8));
    }
    v4 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(5))), v3, 13)));
    if (v4 == 0) {
        v5 = (struct s_141b3ec70_32 *)a1->f0x1d8_64;
        v6 = sub_144e66270(*(uint32_u *)(v1 + 16));
        sub_1413ad840(v5, v3, (uint32_t)v6); return;
    }
    if ((uint32_t)sub_14513f620(((void *)(a1->f0x128_64)), a1->f0x1d0_32) == -1) {
        sub_140a32800(((struct s_140838910_0 *)(((char *)((void *)a1)) + 256)), v4, *(uint32_u *)(*(uint64_u *)a1->f0x1d8_64 + 2004), ((uint64_t)(&g_14aa36808))); return;
    }
    return;
}
