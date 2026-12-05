#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c8650.h"
#include "unsorted/140005a50.h"

uint64_t sub_1455c8650(uint64_t a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_1455c8650_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v16, v17, v25;
    uint64_t v8, v9, v12, v13, v18;
    uint128_t v10, v11, v14, v15, v19, v20, v21, v22;
    v256_t v23, v24;

    v1 = (struct s_1455c8650_32 *)a5;
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = v1->f0x8_32;
    v4 = (v3 + 7) & 0xfffffff8;
    if (v4 == 0) {
        return (uint64_t)v1;
    }
    v5 = v1->f0x4_32;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        if (v5 == 0) {
            v1 = NULL;
            do {
                v9 = (uint32_t)(v8 + (uint64_t)v1);
                v1 = (void *)v1 + 8;
                __unknown("unlifted vcvtph2ps mem=read",   a2,   v9,   &v10,   &v11);
                __unknown("unlifted vcvtps2ph mem=rw",   a1,   v9,   v11,   v10);
            } while ((uint64_t)v1 < v4);
        } else {
            v12 = 0;
            do {
                v13 = (uint32_t)(v6 * v3 + v12);
                __unknown("unlifted vcvtph2ps mem=read",   a2,   v13,   &v14,   &v15);
                v16 = v7;
                v17 = v12;
                v18 = v5;
                do {
                    v19 = *(uint16_u *)(a3 + ((uint64_t)v16 << 1));
                    __unknown("unlifted vcvtph2ps mem=read",   v17,   a4,   &v20,   &v21);
                    __unknown("unlifted vcvtph2ps",   v19,   &v22);
                    v23 = zext256_32((uint32_t)v22);
                    v24 = v_fmuladd32x8(v_shuffle32x8(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v20, v21), concat256_128(v14, v15));
                    v16 = v16 + 1;
                    v17 = v17 + v3;
                    v18 = v18 - 1;
                    v15 = trunc128_256(v24);
                    v14 = extract128_256(v24, 128);
                } while (v18 != 0);
                v12 = v12 + 8;
                __unknown("unlifted vcvtps2ph mem=rw",   a1,   v13,   trunc128_256(v24),   extract128_256(v24, 128));
            } while (v12 < v4);
            v1 = (struct s_1455c8650_32 *)a1;
        }
        v25 = v6 + 1;
        v6 = v25;
        v7 = v7 + v5;
        v8 = v8 + v3;
    } while (v6 != v2);
    return (uint64_t)v1;
}
