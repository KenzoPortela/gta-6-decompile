#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453f6190.h"

int32_t sub_1453f6190(struct s_1453f6190_0 *a1, uint64_t a2, uint8_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2, v11, v15;
    uint8_t v3;
    uint128_t v4, v8, v9, v10, v12, v13, v14;
    void *v5, *v7;
    uint64_t v6;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    __unknown("unlifted vcvtps2ph",   a4,   &v4);
    v5 = (void *)a1 + (uint64_t)(uint32_t)a2 * 24;
    v6 = a3;
    v7 = v5 + (v6 << 3);
    *(uint16_u *)(v7 + 288) = v4;
    __unknown("unlifted vcvtps2ph",   v2,   &v8);
    *(uint16_u *)(v7 + 290) = v8;
    __unknown("unlifted vcvtps2ph",   v1,   &v9);
    *(uint16_u *)(v7 + 292) = v9;
    *(uint8_t *)(v7 + 294) = v3;
    v10 = *(uint32_u *)(v5 + 296);
    v11 = a1->f0x1dc_32 & ~((uint32_t)1 << ((uint32_t)a2 & 0x1f));
    __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v5 + 288),   &v12);
    __unknown("unlifted vcvtph2ps",   v10,   &v13);
    __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v5 + 304),   &v14);
    a1->f0x1dc_32 = v11 | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(int32_t)(as_f32((uint32_t)v12) * as_f32((uint32_t)v13) * as_f32((uint32_t)v14) == 0.0f));
    if ((a1->f0x214_8 & 1) != 0 && (a1->f0xfe_8 & 3) == 2) {
        v15 = (uint32_t)1 << ((uint8_t)((uint32_t)(a2 * 3) + a3) & 0x1f);
        a1->f0x1e4_32 = a1->f0x1e4_32 | v15;
        v6 = v15;
    }
    return v6;
}
