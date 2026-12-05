#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d8f940.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1402669c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"

int32_t sub_141d8f940(uint32_t a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v35;
    uint64_t v8, v9, v10, v11, v15, v19, v21, v23, v26;
    struct s_141d8f940_33 *v12, *v16, *v20;
    void *v13, *v14;
    uint8_t v17;
    struct s_141d8f940_36 *v18;
    v256_t v22, v24, v25, v29, v30, v31, v33, v34;
    uint128_t v27, v28, v32;

    v1 = a1 - 1;
    v2 = *(uint32_u *)&g_147129108;
    v3 = (v1 >> 1) | v1;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    if (v2 >= v7) {
        if (v2 == 0) goto L_b12;
    } else {
        v8 = *(uint64_u *)&g_147129118;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v9 = *(uint64_u *)&g_147129120;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v10 = sub_144f97130((uint64_t)v7 << 2);
        v11 = (uint64_t)v7 << 4;
        *(uint64_u *)&g_147129118 = v10;
        v12 = (struct s_141d8f940_33 *)sub_144f97130(v11);
        if (v12 != NULL) {
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = (void *)v12 + v11;
            v15 = *(uint64_u *)v13 + 5192;
            if (*(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                v16 = v12;
                v17 = 0;
                do {
                    v16->f0x0_64 = 0xfffffff003fffff;
                    v16->f0x8_32 = 0x3fffff;
                    if (v17 == 0) {
                        sub_1455db994();
                        v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v17 = v18->f0x8_8;
                    }
                    if (*(uint64_u *)v15 == 0) {
                        v16->f0xc_8 = 0;
                    }
                    v16 = (void *)v16 + 16;
                } while (v16 != v14);
            } else {
                v19 = *(uint64_u *)v15;
                v20 = v12;
                do {
                    v20->f0x0_64 = 0xfffffff003fffff;
                    v20->f0x8_32 = 0x3fffff;
                    if (v19 == 0) {
                        v20->f0xc_8 = 0;
                    }
                    v20 = (void *)v20 + 16;
                } while (v20 != v14);
            }
        }
        *(ptr_u *)&g_147129120 = v12;
        *(uint32_u *)&g_147129108 = v7;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v21 = *(uint64_u *)&g_147129118;
    v22 = concat256_128(ymm5h, xmm5);
    v23 = v2 > v7 ? v2 : v7;
    v24 = zext256_64(v23 - 1);
    v25 = xor256(v_shuffle64x4(v24, v24, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v26 = 0;
    v27 = u128(0x300000002, 0x100000000);
    v28 = u128(0x700000006, 0x500000004);
    do {
        v29 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
        v30 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
        v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v_eq32x8(v22, v22));
        v32 = ((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31));
        v33 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v32, v32, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v21,   v26,   v27,   trunc128_256(v33),   v28,   extract128_256(v33, 128));
        v26 = v26 + 8;
        v34 = v_add32x8(concat256_128(v28, v27), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v27 = trunc128_256(v34);
        v28 = extract128_256(v34, 128);
    } while (((v23 + 7) & 0xfffffffffffffff8) != v26);
L_b12:
    *(uint32_u *)&g_14712910c = 0;
    v35 = *(uint32_u *)&g_147129110;
    *(uint32_u *)&g_147129110 = 0;
    return v35;
}
