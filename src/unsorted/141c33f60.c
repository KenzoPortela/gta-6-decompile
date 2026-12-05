#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c33f60.h"
#include "unsorted/1401083f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1451e87f0.h"

int32_t sub_141c33f60(void)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v24;
    uint64_t v2, v5, v6, v7, v9, v12, v15;
    void *v3, *v4, *v8, *v10;
    v256_t v11, v13, v14, v18, v19, v20, v22, v23;
    uint128_t v16, v17, v21;

    v1 = *(uint32_u *)&g_147895670;
    v2 = *(uint64_u *)&g_147895680;
    if (v1 <= 511) {
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = *(ptr_u *)&g_147895688;
        if (v3 != NULL) {
            v4 = v3 - 8;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                v6 = (v5 << 3) + (v5 << 5);
                do {
                    sub_144fefc30(v3 - 28 + v6);
                    v6 = v6 - 40;
                } while (v6 != 0);
            }
            sub_140108890(v4);
        }
        v2 = sub_144f97130(2048);
        *(uint64_u *)&g_147895680 = v2;
        v7 = sub_144f97130(0x5008);
        if (v7 == 0) {
            v8 = NULL;
        } else {
            *(uint64_u *)v7 = 512;
            v8 = (void *)(v7 + 8);
            v9 = 0;
            do {
                sub_1451e87f0(v8 + v9);
                v10 = (void *)(v7 + v9);
                *(uint64_u *)(v10 + 20) = 0xfffffff;
                *(uint64_u *)(v10 + 32) = 0;
                *(uint8_t *)(v10 + 40) = 0;
                v9 = v9 + 40;
            } while (v9 != 0x5000);
        }
        *(ptr_u *)&g_147895688 = v8;
        *(uint32_u *)&g_147895670 = 512;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v11 = concat256_128(ymm5h, xmm5);
    v12 = v1 > 512 ? v1 : 512;
    v13 = zext256_64(v12 - 1);
    v14 = xor256(v_shuffle64x4(v13, v13, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v15 = 0;
    v16 = u128(0x300000002, 0x100000000);
    v17 = u128(0x700000006, 0x500000004);
    do {
        v18 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
        v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
        v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v_eq32x8(v11, v11));
        v21 = ((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20));
        v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v15,   v2,   v16,   trunc128_256(v22),   v17,   extract128_256(v22, 128));
        v15 = v15 + 8;
        v23 = v_add32x8(concat256_128(v17, v16), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v16 = trunc128_256(v23);
        v17 = extract128_256(v23, 128);
    } while (((v12 + 7) & 0xfffffffffffffff8) != v15);
    *(uint32_u *)&g_147895674 = 0;
    v24 = *(uint32_u *)&g_147895678;
    *(uint32_u *)&g_147895678 = 0;
    return v24;
}
