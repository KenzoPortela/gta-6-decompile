#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e74010.h"
#include "unsorted/14000f250.h"
#include "unsorted/1404f9ff0.h"
#include "unsorted/141869280.h"
#include "unsorted/141d0b7a0.h"
#include "unsorted/141e73fb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145e13230.h"

void sub_141e74010(void)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v7, v8, v9, v10, v11, v12, v13, v18, v31, v32, v35, v37, v38, v39, v40, v43, v45;
    uint16_t v3;
    void *v4, *v5, *v34;
    int64_t v6;
    uint64_t v14, v15, v16, v19, v22, v33, v36, v42;
    v256_t v17, v20, v21, v25, v26, v27, v29, v30;
    uint128_t v23, v24, v28;
    bool v41;
    int32_t v44, v46;

    v1 = *(uint32_u *)&g_14a924090;
    *(uint32_u *)&g_149ce111c = 0;
    *(uint32_u *)&g_149ce1128 = v1;
    if (v1 <= *(uint16_u *)&g_149ce113a) {
        v2 = v1;
    } else {
        v3 = *(uint16_u *)&g_149ce1138;
        v4 = *(ptr_u *)&g_149ce1130;
        v5 = (void *)sub_144d9c140(1, (int64_t)(int32_t)v1);
        if (v3 != 0) {
            memcpy(v5, v4, v3);
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        *(uint16_u *)&g_149ce113a = v1;
        *(ptr_u *)&g_149ce1130 = v5;
        v2 = *(uint32_u *)&g_149ce1128;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    if (v2 <= *(uint16_u *)&g_149ce116a) {
        v6 = v2;
    } else {
        sub_141869280(v2, *(uint16_u *)&g_149ce1168);
        v6 = *(uint32_u *)&g_149ce1128;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v7 = v6 - 1;
    *(uint16_u *)&g_149ce1168 = v2;
    v8 = *(uint32_u *)&g_149ce1140;
    v9 = (v7 >> 1) | v7;
    v10 = (v9 >> 2) | v9;
    v11 = (v10 >> 4) | v10;
    v12 = (v11 >> 8) | v11;
    v13 = ((v12 >> 16) | v12) + 1;
    if (v8 >= v13) {
        if (v8 == 0) goto L_b13;
        v14 = *(uint64_u *)&g_149ce1150;
    } else {
        v15 = *(uint64_u *)&g_149ce1150;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        v16 = *(uint64_u *)&g_149ce1158;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        v14 = sub_144f97130((uint64_t)v13 << 2);
        *(uint64_u *)&g_149ce1150 = v14;
        *(uint64_u *)&g_149ce1158 = sub_144f97130((uint64_t)v13 << 1);
        *(uint32_u *)&g_149ce1140 = v13;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v17 = concat256_128(ymm5h, xmm5);
    v18 = v8 > v13 ? v8 : v13;
    v19 = v18 + (v18 == 0);
    v20 = zext256_64(v19 - 1);
    v21 = xor256(v_shuffle64x4(v20, v20, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v22 = 0;
    v23 = u128(0x300000002, 0x100000000);
    v24 = u128(0x700000006, 0x500000004);
    do {
        v25 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
        v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
        v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v_eq32x8(v17, v17));
        v28 = ((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27));
        v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v22,   v14,   v23,   trunc128_256(v29),   v24,   extract128_256(v29, 128));
        v22 = v22 + 8;
        v30 = v_add32x8(concat256_128(v24, v23), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v23 = trunc128_256(v30);
        v24 = extract128_256(v30, 128);
    } while (((v19 + 7) & 0xfffffffffffffff8) != v22);
    v6 = *(uint32_u *)&g_149ce1128;
L_b13:
    *(uint32_u *)&g_149ce1144 = 0;
    *(uint32_u *)&g_149ce1148 = 0;
    if ((int32_t)v6 >= 1) {
        v31 = *(uint32_u *)&g_149ce1140;
        v32 = 0;
        do {
            v33 = *(uint16_u *)&g_149ce1138;
            v34 = *(ptr_u *)&g_149ce1130;
            *(uint16_u *)&g_149ce1138 = v33 + 1;
            *(uint8_t *)(v34 + v33) = 0;
            if (*(uint32_u *)&g_149ce1148 - *(uint32_u *)&g_149ce1144 >= v31) goto continue_b24;
            do {
                v35 = v31 - 1;
                v36 = *(uint32_u *)&g_149ce1148;
                for (;;) {
                    v37 = *(uint32_u *)(*(uint64_u *)&g_149ce1150 + ((uint64_t)((uint32_t)v36 & v35) << 2));
                    if (v37 != (uint32_t)v36) {
                        v38 = *(uint32_u *)&g_149ce1148;
                        if (v37 < (uint32_t)v36) break;
                        v36 = v38;
                    } else {
                        v39 = v36 + 1;
                        v40 = *(uint32_u *)&g_149ce1148;
                        v41 = (uint32_t)v36 == v40;
                        *(uint32_u *)&g_149ce1148 = v41 ? v39 : v40;
                        v36 = v41 ? v36 : (uint64_t)v40;
                        if (v41) {
                            v42 = (uint32_t)v36 & v35;
                            *(uint16_u *)(*(uint64_u *)&g_149ce1158 + (v42 << 1)) = v32;
                            *(uint32_u *)(*(uint64_u *)&g_149ce1150 + (v42 << 2)) = v39;
                            v31 = *(uint32_u *)&g_149ce1140;
                            goto continue_b24;
                        }
                    }
                }
                v43 = *(uint32_u *)&g_149ce1140;
                v31 = v43;
            } while (v38 - *(uint32_u *)&g_149ce1144 < v31);
            v31 = v43;
        continue_b24:
            v44 = *(uint32_u *)&g_149ce1128;
            v45 = v32 + 1;
            v32 = v45;
        } while (v44 > (uint16_t)v32);
        v6 = (uint32_t)v44;
    }
    *(uint32_u *)&g_149ce112c = *(uint32_u *)&g_14a9240b0;
    v46 = *(uint32_u *)&g_14a924094;
    *(uint32_u *)&g_149ce1124 = 0;
    *(uint64_u *)&g_149ce1110 = sub_145e13230((int64_t)(int32_t)v6 << 5);
    *(uint32_u *)&g_149ce1118 = (v46 < 255 ? v46 : 255) - *(uint32_u *)&g_149ce112c;
    *(uint32_u *)&g_149ce1d98 = 0;
    return;
}
