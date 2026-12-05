#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef29a0.h"
#include "unsorted/140005a50.h"
#include "unsorted/140034eb0.h"

void sub_143ef29a0(uint64_t a1, void *a2, uint64_t a3, struct s_143ef29a0_3 *a4)
{
    uint64_t rax;
    uint32_t v1, v2, v3, v4, v6, v11, v15, v16, v21, v22, v30;
    uint64_t v5, v7, v8, v17, v18, v23;
    uint128_t v9, v10, v19, v20, v24, v25, v26, v27;
    v256_t v12, v13, v14, v28, v29;
    uint8_t local_48[8];

    *(uint64_u *)local_48 = rax;
    v1 = a4->f0x0_32;
    v2 = a4->f0x8_32;
    *(uint32_u *)&local_48[4] = v1;
    v3 = (v2 + 7) & 0xfffffff8;
    if (((v3 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v4 = a4->f0x4_32;
    if (v4 == 0) {
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = 0;
            do {
                v8 = (uint32_t)(v5 + v7);
                v7 = v7 + 8;
                __unknown("unlifted vcvtph2ps mem=read",   v8,   a1,   &v9,   &v10);
                __unknown("unlifted vcvtps2ph mem=rw",   v8,   a1,   v10,   v9);
            } while (v7 < v3);
            v11 = v6 + 1;
            if (v11 == *(uint32_u *)&local_48[4]) {
                return;
            }
            v5 = v5 + v2;
            v6 = v11;
        }
    }
    v12 = zext256_128(pshufb((uint128_t)v2, u128(0x302010003020100, 0x302010080808080)));
    v13 = v_shuffle64x4(v12, v12, 0, 1, 1, 1);
    v14 = not256(v_eq32x8(v13, v_umin32x8(v13, v_shuffle32x8(zext256_32(v2), *(v256_u *)&g_145f43820, 0, 9, 10, 11, 12, 13, 14, 15))));
    v15 = 0;
    v16 = 0;
    do {
        v17 = 0;
        do {
            v18 = (uint32_t)(v15 * v2 + v17);
            __unknown("unlifted vcvtph2ps mem=read",   a1,   v18,   &v19,   &v20);
            v21 = v16;
            v22 = v17;
            v23 = v4;
            do {
                v24 = *(uint16_u *)(a2 + ((uint64_t)v21 << 1));
                __unknown("unlifted vcvtph2ps mem=read",   v22,   a3,   &v25,   &v26);
                __unknown("unlifted vcvtph2ps",   v24,   &v27);
                v28 = zext256_32((uint32_t)v27);
                v29 = v_fmuladd32x8(v_fmul32x8(v_shuffle32x8(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0), v_sitof32x8(and256(v_zext16to32x8(v_shuffle16x8(((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)), ~v_eq32x4((uint128_t)v2, 0), 8, 1, 2, 3, 4, 5, 6, 7)), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)))), concat256_128(v25, v26), concat256_128(v19, v20));
                v21 = v21 + 1;
                v22 = v22 + v2;
                v23 = v23 - 1;
                v20 = trunc128_256(v29);
                v19 = extract128_256(v29, 128);
            } while (v23 != 0);
            v17 = v17 + 8;
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v18,   trunc128_256(v29),   extract128_256(v29, 128));
        } while (v17 < v3);
        v30 = v15 + 1;
        v15 = v30;
        v16 = v16 + v4;
    } while (v15 != *(uint32_u *)&local_48[4]);
    return;
}
