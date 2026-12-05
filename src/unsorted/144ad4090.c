#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ad4090.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140037a50.h"
#include "unsorted/14004c170.h"
#include "unsorted/140056cb0.h"
#include "unsorted/1404aa040.h"
#include "unsorted/1415dd550.h"
#include "unsorted/142475aa0.h"
#include "unsorted/144e73f50.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144fc3390.h"
#include "unsorted/1455db8cc.h"

void sub_144ad4090(void *a1, struct class_1466d18e0 *a2, struct s_144ad4090_2 *a3, int32_t a4)
{
    int32_t v1, v2, v3, v5;
    uint32_t v4, v6, v15, v16, v19, v23;
    uint64_t v7, v8, v11, v12, v20;
    uint16_t v9;
    void *v10, *v17, *v18, *v22;
    struct s_144ad4090_35 *v13, *v21, *v24;
    uint8_t v14;
    uint64_t local_70;

    if (a4 < 2) {
        return;
    }
    if ((uint32_t)sub_144fc3560(a3->f0x380_64) != 0) {
        v1 = a2->f0x58_32;
        v2 = a2->f0x5c_32;
        v3 = v1 > 4 ? 5 : v1;
        v4 = ~(v3 >> 31) & v3;
        v5 = v2 < 5 ? v2 : 5;
        v6 = ~(v5 >> 31) & v5;
        v7 = sub_144e73f50(a3->f0x370_64, a3->f0x378_16);
        v8 = v4 * 3;
        v9 = *(uint16_u *)(g_14a92d9f0 + (v8 << 2) + ((uint64_t)v6 << 1));
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        v11 = *(uint64_u *)(g_14a92d880 + v4 * 48 + ((uint64_t)v6 << 3));
        local_70 = v11;
        if (*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v13 = *(ptr_u *)v12;
        v14 = v7 + 4;
        if (v13->f0x1237d_8 != v14) {
            v13->f0x1237d_8 = v14;
            v13->f0x12520_64 = ((uint32_t)(v13->f0x123fd_8 != v14) << 18) | (v13->f0x12520_64 & 0xfffffffffffbffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v13 = *(ptr_u *)v12;
        }
        if (v13->f0x12320_64 != 0) {
            v13->f0x12320_64 = 0;
            v13->f0x12522_8 = v13->f0x12522_8 | 0x80;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v13 = *(ptr_u *)v12;
        }
        if (v13->f0x12530_32 != 0) {
            *(v256_t *)((void *)v13 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12618) = v256(0, 0, 0, 0);
            v13->f0x12523_8 = v13->f0x12523_8 | 0x20;
        }
        v13->f0x12530_32 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v13 = *(ptr_u *)v12;
        }
        v15 = f32_to_i64_trunc(f32_round_ceil((float)(a4 - 1) / (float)(int32_t)(uint32_t)v9));
        if (v13->f0x12638_64 != v11) {
            v13->f0x12638_64 = v11;
            v13->f0x12523_8 = v13->f0x12523_8 | 1;
        }
        v16 = ((uint8_t)v7 == 0 ? (uint32_t)((v8 << 1) + 6) * (v6 + 1) : 24) * v9;
        v17 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4744);
        if (v17 == NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v13 = *(ptr_u *)v12;
            }
            sub_14248ce00(v13, v16, v15, 0, 0);
            if ((*(uint32_u *)v13->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v13) != 0) {
                    v18 = (void *)v13->f0x12198_64;
                    while ((*(uint32_u *)v18 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v18, 0, 1);
                    }
                    sub_140056cb0(v13, __noarg, __noarg);
                }
            }
        } else if ((uint32_t)VCALL(v17, 1)(v17)   != 0) {
            v19 = 0;
            for (;;) {
                v20 = v19;
                if ((uint8_t)VCALL(v17, 8)(v17, a1, v20)   == 0) goto continue_b27;
                VCALL(v17, 2)(v17, v20);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v21 = *(ptr_u *)v12;
                sub_14248ce00(v21, v16, v15, 0, 0);
                if ((*(uint32_u *)v21->f0x12198_64 & 0xc000000) == 0) {
                    if ((uint8_t)sub_144e88f60(v21) != 0) {
                        v22 = (void *)v21->f0x12198_64;
                        if ((*(uint32_u *)v22 & 0xe000000) != 0x2000000) {
                            local_70 = (uint64_t)v22;
                            for (;;) {
                                sub_140037a50(v22, 0, 1);
                                if ((*(uint32_u *)v22 & 0xe000000) == 0x2000000) break;
                            }
                        }
                        sub_140056cb0(v21, __noarg, __noarg);
                    }
                }
                VCALL(v17, 3)(v17, v20);
            continue_b27:
                v23 = v19 + 1;
                if (v23 < (uint32_t)VCALL(v17, 1)(v17)) {
                    v19 = v23;
                } else {
                    break;
                }
            }
        }
        sub_144fc3550(a3->f0x380_64);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v24->f0x1237d_8 != 4) {
        v24->f0x1237d_8 = 4;
        v24->f0x12520_64 = ((uint32_t)(v24->f0x123fd_8 != 4) << 18) | (v24->f0x12520_64 & 0xfffffffffffbffff);
    }
    return;
}
