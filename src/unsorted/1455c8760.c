#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c8760.h"

void sub_1455c8760(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v6, v8, v9, v12, v13, v15, v21;
    uint128_t v4, v5, v10, v11, v16, v17, v18;
    void *v7;
    uint16_t v14;
    v256_t v19, v20;

    if (a4 < 8) {
        return;
    }
    v1 = *(uint64_u *)a2;
    v2 = a4 >> 3;
    if (a3 == 2) {
        v3 = 0;
        for (;;) {
            __unknown("unlifted vcvtph2ps mem=read",   v1,   v3,   &v4,   &v5);
            v6 = v3 + 16;
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)v3 & 0xfffffff0,   v5,   v4);
            if (v2 << 4 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    v7 = *(ptr_u *)(a2 + ((uint64_t)(a3 - 1) << 3));
    v8 = 0;
    do {
        v9 = v8 << 4;
        __unknown("unlifted vcvtph2ps mem=read",   v1,   v9,   &v10,   &v11);
        v12 = (v9 & 0xffffffffffffff00) | 1;
        for (;;) {
            v13 = (uint8_t)(v12 - 1);
            v14 = *(uint16_u *)(v7 + (v13 << 1));
            if (v14 != 0) {
                v15 = *(uint64_u *)(a2 + (v13 << 3) + 8);
                __unknown("unlifted vcvtph2ps",   v14,   &v16);
                __unknown("unlifted vcvtph2ps mem=read",   v15,   v8 << 3,   &v17,   &v18);
                v19 = zext256_32((uint32_t)v16);
                v20 = v_fmuladd32x8(v_shuffle32x8(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v17, v18), concat256_128(v10, v11));
                v11 = trunc128_256(v20);
                v10 = extract128_256(v20, 128);
            }
            if (a3 - 2 > (uint8_t)v12) {
                v12 = (v12 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v12 + 1);
            } else {
                break;
            }
        }
        v21 = v8 + 1;
        __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)v8 << 4,   v11,   v10);
        v8 = v21;
    } while (v8 != v2);
    return;
}
