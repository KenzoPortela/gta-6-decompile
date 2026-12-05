#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f2a520.h"
#include "unsorted/140034eb0.h"
#include "unsorted/14006d100.h"
#include "unsorted/14007a980.h"
#include "unsorted/140096370.h"
#include "unsorted/144d9f670.h"
#include "unsorted/144d9f6a0.h"

int8_t class_1465f4ad0::vf0(uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint16_t v1, v2, v3, v4, v16;
    uint32_t v5, v6, v12;
    void *v7, *v13;
    uint64_t v8, v14;
    struct s_144f2a520_37 *v9;
    struct s_144f2a520_41 *v10;
    float v11;
    struct s_144f2a520_38 *v15;

    v1 = this->f0x8_16;
    if (v1 != 0xffff) {
        sub_144d9f670(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), v1);
    }
    v2 = this->f0xa_16;
    if (v2 != 0xffff) {
        sub_144d9f670(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), v2);
    }
    v3 = this->f0xc_16;
    if (v3 != 0xffff) {
        sub_144d9f670(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), v3);
    }
    v4 = this->f0xe_16;
    if (v4 != 0xffff) {
        sub_144d9f670(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), v4);
    }
    v5 = this->f0x1e8_32;
    if (v5 != 1) {
        return v5 == 1;
    }
    this->f0x1ec_32 = this->f0x1ec_32 + 256;
    if (this->f0x1fa_8 == 1) {
        this->f0x1e8_32 = 2;
    }
    sub_144f2a750(this->f0x10c_32, ((void *)(this->f0x110_64)), __noarg, a4);
    v6 = this->f0x10c_32;
    if (v6 == 0) {
        this->f0x1e8_32 = 2;
        return v5 == 1;
    }
    v7 = (void *)this->f0x110_64;
    v8 = 0;
    do {
        v9 = ((struct s_140096370_0 *)(*(ptr_u *)(((char *)(v7)) + v8)));
        if ((v9->f0x1a7_8 & 0x40) != 0 && (v9->f0x1a8_8 & 0x10) != 0) {
            v10 = ((struct s_144f2a520_41 *)(*(ptr_u *)v9->f0xc8_64));
            v11 = (float)(int64_t)(uint64_t)v10->f0xb0_32 + v10->f0xac_f32;
            sub_140096370(v9, ((uint64_t)(sub_144d9f6a0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40))), *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9->f0x1a6_8 << 1) + 8)))));
            *(float_u *)(v9->f0x0_64 + 36) = (*(float_u *)(*(uint64_u *)v9->f0xc8_64 + 172) - v11 + (float)(int64_t)(uint64_t)v10->f0xb0_32) * 0.00390625f;
        }
        v8 = v8 + 8;
    } while ((uint64_t)v6 << 3 != v8);
    v12 = this->f0x10c_32;
    if (v12 == 0) {
        this->f0x1e8_32 = 2;
        return v5 == 1;
    }
    v13 = (void *)this->f0x110_64;
    v14 = 0;
    do {
        v15 = ((struct s_140096370_0 *)(*(ptr_u *)(((char *)(v13)) + v14)));
        if ((v15->f0x1a7_8 & 0x40) == 0 || (v15->f0x1a8_8 & 0x10) != 0) goto continue_b22;
        v16 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v15->f0x1a6_8 << 1) + 8);
        if (v16 != 0xffff) {
            sub_140096370(v15, ((uint64_t)(sub_144d9f6a0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40))), v16))));
        }
    continue_b22:
        v14 = v14 + 8;
    } while ((uint64_t)v12 << 3 != v14);
    this->f0x1e8_32 = 2;
    return v5 == 1;
}

void sub_144f2a750(uint32_t a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v8, v12, v13, v16;
    void *v2, *v7, *v9;
    uint32_t v3, v10;
    int8_t v4;
    struct s_144f2a750_32 *v5;
    int32_t v6;
    uint128_t v11, v15, v19, v21;
    v256_t v14, v17, v18, v20;
    uint8_t local_238[512];

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = a2;
    v3 = 0;
    v4 = 255;
    do {
        v5 = ((struct s_14006d100_32 *)(*(ptr_u *)v2));
        v6 = v5->f0xc4_32;
        if (v6 < 1) goto continue_b7;
        v7 = (void *)v5->f0xc8_64;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(((char *)(v7)) + (v8 << 3));
            if (v9 == NULL) goto continue_b6;
            if (*(uint8_t *)(((char *)(v9)) + 202) != 1) goto continue_b6;
            v10 = v3 + 1;
            *(ptr_u *)(local_238 + ((uint64_t)v3 << 3)) = v9;
            if (*(uint8_t *)(((char *)(v9)) + 200) != 1 || *(uint8_t *)(((char *)(v9)) + 198) != 0) {
                v3 = v10;
            } else {
                v3 = v10;
                v4 = *(uint8_t *)(((char *)(v9)) + 192);
            }
        continue_b6:
            v8 = v8 + 1;
        } while ((uint64_t)v6 != v8);
    continue_b7:
        v2 = ((char *)(v2)) + 8;
    } while ((uint64_t)v2 != (uint64_t)a2 + (v1 << 3));
    if (v4 <= -1) {
        return;
    }
    if (v3 == 0) {
        return;
    }
    v11 = v_eq32x4(a4, a4);
    v12 = (uint64_t)v3 + 0x1fffffffffffffff;
    v13 = v12 & 0x1fffffffffffffff;
    v14 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
    v15 = trunc128_256(v14) | u128(0x8000000000000000, 0x8000000000000000);
    v16 = 0;
    do {
        v17 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v15) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(local_238 + (v16 << 3)) + 192) = v4;
        }
        v18 = or256(v17, v256(0x3, 0x2, 0x1, 0x0));
        v19 = v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v15);
        if (((uint8_t)((v_shuffle32x4(v19, v19, 2, 2, 2, 2) ^ v11) >> 32) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(local_238 + (v16 << 3) + 8) + 192) = v4;
        }
        v20 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v21 = extract64_256(v20, 128);
        if (((uint8_t)((v_shuffle64x2(v21, v21, 0, 0) ^ v11) >> 64) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(local_238 + (v16 << 3) + 16) + 192) = v4;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v20, 128), extract128_256(v20, 128), 2, 2, 2, 2) ^ v11) >> 96) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(local_238 + (v16 << 3) + 24) + 192) = v4;
        }
        v16 = v16 + 4;
    } while (v13 - ((uint32_t)v12 & 3) + 4 != v16);
    return;
}
