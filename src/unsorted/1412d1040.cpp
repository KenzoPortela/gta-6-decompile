#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412d1040.h"
#include "unsorted/140073030.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140203d10.h"
#include "unsorted/1412d0070.h"
#include "unsorted/141d91960.h"
#include "unsorted/143306930.h"
#include "unsorted/144d9a260.h"

void class_1463aa7c0::vf1(struct s_140123730_33 *a2)
{
    struct s_1412d1040_32 *v1;
    struct s_1412d1040_33 *v2;
    uint16_t v3, v20, v27, v32;
    uint64_t v4, v7, v8, v10, v11, v12, v23, v24, v25, v31, v34, v35, v36;
    v256_t v5, v6, v9, v13, v14, v15, v16, v17, v19;
    uint128_t v18;
    void *v21, *v22, *v28, *v29, *v30, *v33;
    uint32_t v26;
    uint64_t local_c8;
    uint8_t local_c0[24];
    uint8_t local_a4[12];

    *(uint64_u *)local_c0 = 0;
    *(uint32_u *)&local_c0[8] = 0;
    v1 = (struct s_1412d1040_32 *)sub_140203e00();
    sub_141d91ab0(((struct s_1410d5b60_33 *)(v1)), this->f0xc_32, ((struct s_140123730_33 *)(local_c0)));
    v2 = (struct s_1412d1040_33 *)sub_143307f40(((struct s_140057970_32 *)(v1->f0x2c8_64)), v1->f0x2d0_16, this->f0x10_32);
    if (v2 != NULL) {
        v3 = v2->f0x18_16;
        if (v3 != 0) {
            v4 = sub_144d9c140(4, (uint64_t)v3 << 2);
            v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v6 = v_eq32x8(v5, v5);
            v7 = (uint64_t)v3 + 0x3fffffffffffffff;
            v8 = v7 & 0x3fffffffffffffff;
            v9 = or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v10 = 0;
            v11 = 0;
            do {
                v12 = v4 + v10;
                v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
                v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v12 + 24), (uint128_t)(v12 + 28), 0, 2), v_shuffle64x2((uint128_t)(v12 + 16), (uint128_t)(v12 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v12 + 8), (uint128_t)(v12 + 12), 0, 2), v_shuffle64x2((uint128_t)v12, (uint128_t)(v12 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v6);
                v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
                v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v6);
                v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
                v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v4,   v11,   0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
                v11 = v11 + 8;
                v10 = v10 + 32;
            } while (v8 - ((uint32_t)v7 & 7) + 8 != v11);
            local_c8 = v4;
            v20 = v2->f0x18_16;
            if (v20 != 0) {
                v21 = (void *)v2->f0x10_64;
                v22 = (void *)local_c8;
                v23 = 0;
                v24 = (uint32_t)v20 << 2;
                do {
                    v25 = v23 << 2;
                    *(uint32_u *)(((char *)(v22)) + v25) = *(uint32_u *)(((char *)(v21)) + v25);
                    v23 = v23 + 1;
                    v24 = v24 - 4;
                } while (v24 != 0);
                v26 = *(uint16_u *)&local_c0[8] * (uint32_t)(uint16_t)v23;
                if (v26 > a2->f0xa_16) {
                    v27 = a2->f0x8_16;
                    v28 = (void *)a2->f0x0_64;
                    v29 = (void *)sub_144d9c140(8, (uint64_t)v26 << 3);
                    memcpy(v29, v28, (uint32_t)v27 << 3);
                    if (v28 != NULL) {
                        sub_144d9c130(((uint64_t)(v28)));
                    }
                    a2->f0xa_16 = v26;
                    a2->f0x0_64 = (uint64_t)v29;
                }
                v30 = (void *)local_c8;
                *(ptr_u *)&local_c0[16] = ((char *)(v30)) + ((uint64_t)(uint16_t)v23 << 2);
                v31 = v26;
                do {
                    v32 = *(uint16_u *)&local_c0[8];
                    if (v32 == 0) goto continue_b15;
                    v33 = *(ptr_u *)local_c0;
                    v34 = 0;
                    do {
                        v31 = (v31 & 0xffffffffffffff00) | this->f0x14_8;
                        sub_1401807d0(((struct s_1401807d0_0 *)(local_a4)), this->f0x8_32, *(uint32_u *)v30, *(uint32_u *)(((char *)(v33)) + v34));
                        sub_1412d0d50(a2, ((struct s_1401807d0_0 *)(local_a4)), (uint32_t)v31);
                        v34 = v34 + 4;
                    } while ((uint32_t)v32 << 2 != v34);
                continue_b15:
                    v30 = ((char *)(v30)) + 4;
                } while ((uint64_t)v30 != *(uint64_u *)&local_c0[16]);
            }
            v35 = local_c8;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
        }
    }
    if (*(uint16_u *)&local_c0[10] != 0) {
        v36 = *(uint64_u *)local_c0;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    return;
}
