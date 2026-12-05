#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415c2a0.h"

uint128_t sub_14415c2a0(uint64_t a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v8, v11;
    uint128_t v3, v4, v5, v7, v9, v10;
    void *v6, *v12, *v13;

    v1 = ((uint32_t)a4 + 7) >> 3;
    if (a3 == NULL) {
        if (a4 != 0) {
            v2 = 0;
            v3 = 0;
            do {
                __unknown("unlifted vcvtph2ps mem=read",   a1,   v2,   &v4,   &v5);
                v6 = a2 + (v2 << 1);
                v2 = v2 + 16;
                v3 = v_fadd32x4(v_fadd32x4(v_fsub32x4(*(uint128_t *)v6, v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v3), v_fsub32x4(*(uint128_t *)(v6 + 16), v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            } while (v1 << 4 != v2);
            v7 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            return v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        }
    } else if (a4 != 0) {
        v8 = 0;
        v3 = 0;
        do {
            __unknown("unlifted vcvtph2ps mem=read",   a1,   v8,   &v9,   &v10);
            v11 = v8 << 1;
            v12 = a2 + v11;
            v13 = a3 + v11;
            v8 = v8 + 16;
            v3 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v12, v10), *(uint128_u *)v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v3), v_fmul32x4(v_fsub32x4(*(uint128_t *)(v12 + 16), v9), *(uint128_u *)(v13 + 16)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        } while (v1 << 4 != v8);
        v7 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        return v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    }
    v3 = 0;
    v7 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
}
