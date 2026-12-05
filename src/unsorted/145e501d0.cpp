#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e501d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1439df950.h"
#include "unsorted/144429970.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14534bdb0.h"

int32_t class_146602570::vf4(struct s_14004dc20_0 *a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    struct s_145e501d0_32 *v1;
    struct s_145e501d0_33 *v2;
    uint32_t v3;
    uint16_t v4;
    uint64_t v5, v6, v8, v9, v13;
    v256_t v7, v10, v14, v15, v16, v17, v19, v22, v23, v24;
    uint128_t v11, v12, v18, v20, v21, v25, v26;

    v1 = (struct s_145e501d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145e501d0_33 *)sub_14534c940(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint32_t)sub_1439eaf70(v2->f0x10_8);
    if (v3 == 0) {
        return 0;
    }
    v4 = this->f0x20_16;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = this->f0x18_64;
        v7 = concat256_128(ymm4h, xmm4);
        v8 = (uint64_t)v4 + 0x3fffffffffffffff;
        v9 = v8 & 0x3fffffffffffffff;
        v10 = or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = 0;
        v12 = 0;
        v13 = 0;
        do {
            v14 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
            v16 = v_shuffle64x4(v15, v15, 0, 2, 1, 3);
            v17 = xor256(v16, v_eq32x8(v7, v7));
            v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
            v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v6,   v13,   trunc128_256(v19),   extract128_256(v19, 128),   &v20,   &v21);
            v13 = v13 + 8;
            v22 = concat256_128(v12, v11);
            v23 = or256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), concat256_128(v20, v21)), v22);
            v11 = trunc128_256(v23);
            v12 = extract128_256(v23, 128);
        } while (v9 - ((uint32_t)v8 & 7) + 8 != v13);
        v24 = v_select32x8(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v22, v23);
        v25 = trunc128_256(v24) | extract128_256(v24, 128);
        v26 = v25 | v_shuffle32x4(v25, v25, 2, 3, 6, 7);
        v5 = (uint32_t)(v26 | v_shuffle32x4(v26, v26, 1, 1, 5, 5));
    }
    return (v5 & 0xffffffffffffff00) | (uint8_t)(((uint32_t)v5 & v3) != 0);
}
