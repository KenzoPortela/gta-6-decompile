#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14550e2d0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/141336710.h"
#include "unsorted/141336750.h"
#include "unsorted/1413367a0.h"
#include "unsorted/141336800.h"
#include "unsorted/1413368f0.h"
#include "unsorted/14455f6a0.h"
#include "unsorted/145647140.h"

int8_t class_1466314b0::vf8(struct s_140724e30_0 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v9, v11, v12, v13, v14, v26, v28, v30, v31;
    struct s_141336800_2 *v4;
    uint32_t v6, v7, v8, v10, v15, v18, v21, v25, v34, v35;
    uint128_t v16, v27;
    float v17, v19, v20, v22, v23, v29, v32;
    int32_t v24, v33;
    uint8_t local_2178[96];
    uint8_t local_210c[20];
    uint8_t local_20f8[32];
    uint8_t local_20d0[56];
    uint8_t local_2098[16];
    uint8_t local_1098[4096];

    __chkstk();
    *(uint64_u *)&local_2178[56] = a3;
    *(uint64_u *)&local_2178[48] = a4;
    *(v256_u *)local_20f8 = v256(0, 0, 0, 0);
    sub_1413367a0(a2, 0, ((struct s_1413367a0_2 *)(local_20f8)));
    v1 = *(uint64_u *)&local_20f8[24];
    v2 = this->f0x30_64;
    if (v2 == 0) {
        v3 = *(uint64_u *)&local_2178[48];
        *(uint32_u *)local_2098 = 0;
        ((fn_t)*(uint64_u *)&local_2178[56])(v1, local_2098, 16, 0, v3);
    } else {
        v4 = ((struct s_141336800_2 *)(*(ptr_u *)(v2 + 48)));
        ((struct class_1466314a8 *)((struct class_1466314a8 *)local_20d0))->ctor(0, 0, 0);
        if (v4 != NULL) {
            sub_141336800(((struct class_1466314a8 *)(local_20d0)), ((struct s_141336800_1 *)(v2)), v4, this->f0x40_32);
            v2 = (uint64_t)local_20d0;
        }
        sub_1413368f0(local_1098, *(uint64_u *)(v2 + 32), *(uint16_u *)(v2 + 28), *(uint32_u *)(g_14617de10 + ((uint64_t)(*(uint32_u *)(v2 + 20) == 1) << 2)));
        v5 = v2 + 16;
        v6 = this->f0x3c_32;
        if (*(uint32_u *)v5 == 0) {
            if (v6 != 0) {
                v7 = 0;
                for (;;) {
                    ((fn_t)*(uint64_u *)&local_2178[56])(v1, local_1098, this->f0x38_32 << 4, 0, *(uint64_u *)&local_2178[48]);
                    v8 = v7 + 1;
                    if (v8 >= this->f0x3c_32) break;
                    v7 = v8;
                }
            }
        } else {
            v9 = *(uint64_u *)&local_20f8[8];
            *(uint128_t *)&local_2178[80] = *(uint128_u *)&local_1098[4080];
            v10 = this->f0x38_32;
            if (v10 != 0) {
                v11 = 0;
                do {
                    v12 = v11 + 16;
                    *(uint128_u *)(local_2178 + ((uint32_t)v11 & 0xfffffff0) + 224) = *(uint128_u *)&local_1098[4080];
                    v11 = v12;
                } while ((uint64_t)v10 << 4 != v11);
            }
            v13 = *(uint64_u *)&local_2178[48];
            v14 = *(uint64_u *)&local_2178[56];
            ((fn_t)v14)(v1, local_2098, v10 << 4, 0, v13);
            ((fn_t)v14)((v6 - 1) * v9 + v1, local_2098, this->f0x38_32 << 4, 0, v13);
            v15 = this->f0x38_32;
            v16 = *(uint128_t *)&local_2178[80];
            v17 = (float)(int64_t)(uint64_t)v15 * 0.5f;
            v18 = v15 - 1;
            v19 = v17 + -1.0f;
            *(uint128_t *)local_2098 = v16;
            *(uint128_u *)(local_2178 + (v15 << 2) + 220) = v16;
            if (*(uint32_u *)v5 == 2) {
                sub_144560910(((struct s_14283d480_37 *)(local_210c)), insert128(__clobbered_xmm2, as_u32(v19), 0, 32), insert128(__clobbered_xmm2, as_u32(v19 * *(float_u *)(v2 + 40)), 0, 32));
            }
            if (v18 < 2) {
                ((struct class_1466314a8 *)((struct class_1466314a8 *)local_20d0))->dtor();
                return 1;
            }
            v20 = 1.0f / v19 * 256.0f;
            v21 = 1;
            do {
                v22 = (float)(int64_t)(uint64_t)v21;
                if (*(uint32_u *)v5 != 1) {
                    v23 = 0.5f - v17;
                    *(uint64_u *)&local_2178[64] = 1;
                    *(uint64_u *)&local_2178[72] = 4;
                    do {
                        v24 = f32_to_i32_trunc(f32_round_floor(f32_fma(v20, as_f32((uint32_t)sub_144560990(((struct s_140f6f8b0_34 *)(local_210c)), v23 + (float)(int64_t)(uint64_t)*(uint32_u *)&local_2178[64], insert128(0x3f000000, as_u32(v23 + v22), 0, 32))), 0.5f)));
                        if (v24 < 255) {
                            v25 = v24;
                        } else {
                            v25 = 255;
                        }
                        v26 = *(uint64_u *)&local_2178[72];
                        v27 = *(uint128_u *)(local_2178 + ((uint64_t)(v25 << 2) << 2) + 4320);
                        v28 = *(uint64_u *)&local_2178[64] + 1;
                        *(uint64_u *)&local_2178[72] = v26 + 4;
                        *(uint64_u *)&local_2178[64] = v28;
                        *(uint128_u *)(local_2178 + ((uint64_t)((uint32_t)v26 & 0xfffffffc) << 2) + 224) = v27;
                    } while (v18 != v28);
                } else {
                    v29 = 0.5f + (v22 - v17);
                    v30 = 1;
                    v31 = 4;
                    do {
                        v32 = 0.5f + ((float)(int64_t)(uint64_t)(uint32_t)v30 - v17);
                        v33 = f32_to_i32_trunc(f32_round_floor(f32_fma(v20, f32_sqrt(f32_fma(v32, v32, v29 * v29)), 0.5f)));
                        if (v33 < 255) {
                            v34 = v33;
                        } else {
                            v34 = 255;
                        }
                        v30 = v30 + 1;
                        *(uint128_u *)(local_2178 + ((uint64_t)((uint32_t)v31 & 0xfffffffc) << 2) + 224) = *(uint128_u *)(local_2178 + ((uint64_t)(v34 << 2) << 2) + 4320);
                        v31 = v31 + 4;
                    } while (v18 != v30);
                }
                v1 = v1 + v9;
                ((fn_t)*(uint64_u *)&local_2178[56])(v1, local_2098, this->f0x38_32 << 4, 0, *(uint64_u *)&local_2178[48]);
                v35 = v21 + 1;
                v21 = v35;
            } while (v21 != v18);
        }
        ((struct class_1466314a8 *)((struct class_1466314a8 *)local_20d0))->dtor();
    }
    return 1;
}
