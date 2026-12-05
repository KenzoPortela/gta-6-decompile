#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415a7460.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140686620.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/1412389b0.h"

struct class_14633f2b0 *class_14633f2b0::vf0(uint32_t a2)
{
    struct s_1415a7460_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c22df0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14633f2b0::ctor_2()
{
    this->vt = ((struct class_14633f2b0_vtbl *)((void *)&g_14633f2b0));
    sub_1415a7560(this->f0x10_64); return;
}

void sub_1415a7560(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v19, v20, v23, v28, v29, v31;
    void *v2, *v7, *v17, *v21;
    uint128_t v4, v8, v18, v27;
    uint64_t v16, v22, v24, v25, v26, v30;

    v1 = *(uint32_u *)&g_147c22880;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147c22888;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                if (*(uint64_u *)(((char *)(v7)) + 16 + (v11 << 4)) == a1) {
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) {
                        return;
                    }
                    v13 = v12 >> 4;
                    v14 = v13;
                    v15 = v11 & 0xf;
                    for (;;) {
                        v16 = v13;
                        v17 = ((char *)(v2)) + v16 * 272;
                        v18 = *(uint128_t *)v17;
                        v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                        v20 = v19 == 0 ? 16 : ctz32(v19);
                        if (v13 != v14) {
                            if (v20 == 0) break;
                            v21 = ((char *)(v17)) + 16;
                            v22 = 0;
                            while ((v23 = (*(uint32_u *)v21 >> 7) & v3, v14 - v23 + (v14 < v23 ? v1 : 0) > (v13 < v23 ? v1 : 0) + (v13 - v23))) {
                                v22 = v22 + 1;
                                if (v20 == v22) {
                                    v24 = v20;
                                    goto L_b15;
                                }
                                v21 = ((char *)(v21)) + 16;
                            }
                            v25 = v15;
                            v26 = (uint64_t)v14 * 272 + (uint64_t)v2;
                            *(uint8_t *)(v25 + v26) = *(uint8_t *)(((char *)(v17)) + v22);
                            *(uint128_u *)((v25 << 4) + v26 + 16) = *(uint128_u *)v21;
                            v27 = *(uint128_t *)v17;
                            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                            v24 = v28 == 0 ? 16 : ctz32(v28);
                        } else {
                            v24 = v20;
                            v22 = v15;
                        }
                        v29 = v24 - 1;
                        if (v29 == (uint32_t)v22) {
                            v14 = v16;
                            v15 = v22;
                        } else {
                            v30 = (uint32_t)v22;
                            *(uint8_t *)(((char *)(v17)) + v30) = *(uint8_t *)(((char *)(v17)) + v29);
                            *(uint128_u *)(((char *)(v17)) + (v30 << 4) + 16) = *(uint128_u *)(((char *)(v17)) + ((uint64_t)v29 << 4) + 16);
                            v14 = v16;
                            v15 = v29;
                        }
                    L_b15:
                        if ((uint32_t)v24 != 16) break;
                        v13 = (v13 + 1) & v3;
                    }
                    *(uint8_t *)(((char *)(v2)) + (uint64_t)v14 * 272 + v15) = 128;
                    *(uint32_u *)&g_147c22884 = *(uint32_u *)&g_147c22884 - 1;
                    return;
                }
                v31 = (v10 - 1) & v10;
                if (v31 == 0) break;
                v10 = v31;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
