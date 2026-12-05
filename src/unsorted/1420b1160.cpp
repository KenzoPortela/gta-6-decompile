#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b1160.h"
#include "unsorted/140054850.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1413fca50.h"
#include "unsorted/1419d5110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14501c520.h"

void class_1465a8b30::sub_1420b1160()
{
    struct s_1420b1160_32 *v1;
    uint64_t v2, v4, v7, v11, v13, v14, v22, v23, v31, v35, v36, v41, v42, v43;
    uint16_t v3, v5;
    void *v6, *v15, *v16, *v19, *v21, *v24;
    int64_t v8;
    uint32_t v9, v12, v17, v18, v20;
    int16_t v10;
    uint128_t v25, v28, v30, v32, v33, v34, v39;
    v256_t v26, v27, v29, v37, v38, v40, v44, v45, v46, v47;
    uint8_t local_4d8[64];
    uint8_t local_498[1024];

    v1 = (struct s_1420b1160_32 *)this->f0xf60_64;
    v2 = sub_1413fd860(((uint64_t)(local_498)), v1, 96);
    v3 = this->f0x82_16;
    if (v3 == 0) {
        return;
    }
    if ((int32_t)v2 >= 1) {
        *(uint64_u *)&local_4d8[40] = (uint64_t)(uint32_t)v2 + 1;
        v4 = 0;
        for (;;) {
            v5 = this->f0x80_16;
            v6 = (void *)this->f0x78_64;
            v7 = v4 * 3;
            v8 = *(uint64_u *)&local_4d8[40];
            *(uint64_u *)&local_4d8[48] = v4;
            *(uint64_u *)&local_4d8[56] = v7;
            *(uint32_u *)(((char *)(v6)) + v4 * 24 + 12) = 0;
            v9 = (uint16_t)(v4 + v5);
            *(uint32_u *)&local_4d8[36] = *(uint32_u *)(((char *)(v6)) + (uint64_t)(v9 - v5) * 24);
            do {
                v10 = *(uint16_u *)(local_4d8 + (v8 << 1) + 60);
                v11 = v1->f0x18_64 + (uint64_t)(uint32_t)v10 * 56;
                if (*(uint32_u *)(v11 + 4) == 0) goto continue_b10;
                v12 = *(uint32_u *)*(uint64_u *)(v11 + 8);
                v13 = this->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v12 >> 16) * 72;
                if (*(uint8_t *)(*(uint64_u *)v13 + (*(uint16_u *)(v13 + 62) * (uint32_t)(int16_t)v12 + v9 - *(uint16_u *)(v13 + 60))) == 0) goto continue_b10;
                if ((uint8_t)sub_14501c520(((void *)(this->f0x68_64)), (uint16_t)v10, *(uint32_u *)&local_4d8[36]) == 0) goto continue_b10;
                v14 = this->f0x78_64 + (v7 << 3);
                v15 = (void *)(v14 + 8);
                v16 = (void *)(v14 + 12);
                v17 = *(uint32_u *)v16;
                if (v17 == *(uint32_u *)v15) {
                    v18 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                    v19 = (void *)sub_144d9c140(2, (uint64_t)v18 << 1);
                    v20 = *(uint32_u *)v16;
                    if (v20 != 0) {
                        memcpy(v19, ((void *)(*(uint64_u *)(v14 + 16))), (uint64_t)v20 << 1);
                    }
                    v21 = (void *)(v14 + 16);
                    v22 = *(uint64_u *)v21;
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                    *(ptr_u *)v21 = v19;
                    *(uint32_u *)v15 = v18;
                    v23 = *(uint32_u *)v16;
                    v7 = *(uint64_u *)&local_4d8[56];
                } else {
                    v23 = v17;
                    v19 = *(ptr_u *)(v14 + 16);
                }
                *(uint32_u *)v16 = v23 + 1;
                *(uint16_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v23 << 1)) = v10;
            continue_b10:
                v8 = v8 - 1;
            } while (v8 > 1);
            v4 = *(uint64_u *)&local_4d8[48] + 1;
            if (v4 >= this->f0x82_16) {
                return;
            }
        }
    }
    v24 = (void *)this->f0x78_64;
    v25 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    v26 = zext256_64((uint64_t)v3 - 1);
    v27 = v_shuffle64x4(v26, v26, 0, 0, 0, 0);
    v28 = trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000);
    v29 = xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v30 = u128(0x1, 0x0);
    v31 = 0;
    v32 = u128(0x3, 0x2);
    v33 = u128(0x5, 0x4);
    v34 = u128(0x7, 0x6);
    for (;;) {
        v35 = v_truncsats32to16x4(v_sgt64x2(v30 ^ u128(0x8000000000000000, 0x8000000000000000), v28));
        v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v25);
        if (((uint8_t)v36 & 1) != 0) {
            *(uint32_u *)(((char *)(v24)) + v31 + 12) = 0;
        }
        if (((uint8_t)(v36 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v24)) + v31 + 36) = 0;
        }
        v37 = concat256_128(v32, v30);
        v38 = concat256_128(v34, v33);
        v39 = v_truncsats32to16x8(v38);
        v40 = concat256_128(v39, v_truncsats32to16x8(v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)));
        v41 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v25);
        if (((uint8_t)v41 & 1) != 0) {
            *(uint32_u *)(((char *)(v24)) + v31 + 60) = 0;
        }
        if (((uint8_t)(v41 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v24)) + v31 + 84) = 0;
        }
        v42 = v_truncsats32to16x4(v_sgt64x2(v33 ^ u128(0x8000000000000000, 0x8000000000000000), v28));
        v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v25);
        if (((uint8_t)(v43 >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v24)) + v31 + 108) = 0;
        }
        if (((uint8_t)(v43 >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v24)) + v31 + 132) = 0;
        }
        v44 = v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v45 = concat256_128(v_truncsats32to16x8(v44), v39);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) ^ v25) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v24)) + v31 + 156) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v44, v44, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v25) >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v24)) + v31 + 180) = 0;
        }
        v46 = v_add64x4(v37, v256(0x8, 0x8, 0x8, 0x8));
        v47 = v_add64x4(v38, v256(0x8, 0x8, 0x8, 0x8));
        v31 = v31 + 192;
        if ((uint64_t)((uint32_t)((uint64_t)v3 + 7) >> 3 << 6) * 3 == v31) break;
        v30 = trunc128_256(v46);
        v32 = extract128_256(v46, 128);
        v33 = trunc128_256(v47);
        v34 = extract128_256(v47, 128);
    }
    return;
}
