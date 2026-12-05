#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f66290.h"
#include "unsorted/140001000.h"
#include "unsorted/140661a20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145302dc0.h"

void sub_141f66290(void)
{
    uint32_t v1, v2, v3, v5, v33;
    uint64_t v4, v6, v7, v9, v13, v14, v17, v18, v19, v21, v22, v32;
    uint16_t v8, v10, v11, v12;
    v256_t v15, v16, v20, v24, v25, v26, v27, v28;
    void *v23, *v31;
    uint128_t v29, v30;
    uint64_t local_90;

    v1 = *(uint32_u *)&g_14ab41f08;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        if (*(uint64_u *)(g_14ab3ff08 + ((uint64_t)v2 << 5)) != 0) goto continue_b3;
        v4 = (int64_t)(int32_t)v2 << 5;
        v5 = v3 - 1;
        v6 = (int64_t)(int32_t)v3 << 5;
        *(uint32_u *)&g_14ab41f08 = v5;
        if (v5 == v2) {
            *(uint64_u *)(g_14ab3ff20 + v4) = *(uint64_u *)(g_14ab3ff00 + v6);
            v2 = v2 - 1;
            v3 = *(uint32_u *)&g_14ab41f08;
        } else {
            sub_145302dc0(g_14ab3ff08 + v4, *(uint64_u *)(g_14ab3fee8 + v6));
            v7 = v4 + (uint64_t)g_14ab3ff18;
            v8 = *(uint16_u *)v7;
            v9 = v6 + (uint64_t)g_14ab3fef8;
            v10 = *(uint16_u *)v9;
            if (v8 == v10 || *(uint16_u *)(g_14ab3ff1a + v4) == 0) {
                v11 = v8;
                v12 = v10;
            } else {
                v13 = *(uint64_u *)(g_14ab3ff10 + v4);
                if (v13 == 0) {
                    v11 = v8;
                    v12 = v10;
                } else {
                    sub_144d9c130(v13);
                    v11 = *(uint16_u *)v7;
                    v12 = *(uint16_u *)v9;
                }
            }
            if (v11 != v12) {
                *(uint16_u *)v7 = v12;
                *(uint16_u *)(g_14ab3ff1a + v4) = v12;
                if (v12 == 0) {
                    *(uint64_u *)(g_14ab3ff10 + v4) = 0;
                    *(uint64_u *)(g_14ab3ff20 + v4) = *(uint64_u *)(g_14ab3ff00 + v6);
                    v2 = v2 - 1;
                    v3 = *(uint32_u *)&g_14ab41f08;
                    goto continue_b3;
                }
                v14 = sub_144d9c140(4, (uint32_t)v12 << 3);
                v15 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v16 = v_eq32x8(v15, v15);
                v17 = (uint64_t)v12 + 0x1fffffffffffffff;
                v18 = v17 & 0x1fffffffffffffff;
                v19 = v18 - ((uint32_t)v17 & 7) + 8;
                local_90 = v19;
                v20 = or256(v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v21 = 0;
                v22 = 0;
                do {
                    v23 = (void *)(v14 + v21);
                    v24 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
                    v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 48), (uint128_t)((uint64_t)v23 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v23 + 32), (uint128_t)((uint64_t)v23 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 16), (uint128_t)((uint64_t)v23 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)((uint64_t)v23 + 8), 0, 2)), v256(0, 0, 0, 0))));
                    v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v16);
                    v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
                    v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v16);
                    v29 = (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26)));
                    if (((uint8_t)v29 & 1) != 0) {
                        *(uint32_u *)(v14 + (v22 << 3)) = 0;
                    }
                    v30 = v_shuffle32x4(v29, v29, 0, 2, 1, 3);
                    if (((uint8_t)(v30 >> 16) & 1) != 0) {
                        *(uint32_u *)(v14 + (v22 << 3) + 8) = 0;
                    }
                    if (((uint8_t)(v30 >> 32) & 1) != 0) {
                        *(uint32_u *)(v14 + (v22 << 3) + 16) = 0;
                    }
                    if (((uint8_t)(v30 >> 48) & 1) != 0) {
                        *(uint32_u *)(v14 + (v22 << 3) + 24) = 0;
                    }
                    if (((uint8_t)(v30 >> 64) & 1) != 0) {
                        *(uint32_u *)(v14 + (v22 << 3) + 32) = 0;
                    }
                    if (((uint8_t)(v30 >> 80) & 1) != 0) {
                        *(uint32_u *)(v14 + (v22 << 3) + 40) = 0;
                    }
                    if (((uint8_t)(v30 >> 96) & 1) != 0) {
                        *(uint32_u *)(v14 + (v22 << 3) + 48) = 0;
                    }
                    if (((uint8_t)(v30 >> 112) & 1) != 0) {
                        *(uint32_u *)(v14 + (v22 << 3) + 56) = 0;
                    }
                    v22 = v22 + 8;
                    v21 = v21 + 64;
                } while (v19 != v22);
                *(uint64_u *)(g_14ab3ff10 + v4) = v14;
                v12 = *(uint16_u *)v7;
            } else {
                v14 = *(uint64_u *)(g_14ab3ff10 + v4);
            }
            if (v12 != 0) {
                v31 = *(ptr_u *)(g_14ab3fef0 + v6);
                v32 = 0;
                for (;;) {
                    *(uint64_u *)(v14 + v32) = *(uint64_u *)(v31 + v32);
                    v32 = v32 + 8;
                    if ((uint32_t)v12 << 3 == v32) break;
                }
                *(uint64_u *)(g_14ab3ff20 + v4) = *(uint64_u *)(g_14ab3ff00 + v6);
                v2 = v2 - 1;
                v3 = *(uint32_u *)&g_14ab41f08;
            } else {
                *(uint64_u *)(g_14ab3ff20 + v4) = *(uint64_u *)(g_14ab3ff00 + v6);
                v2 = v2 - 1;
                v3 = *(uint32_u *)&g_14ab41f08;
            }
        }
    continue_b3:
        v33 = v2 + 1;
        v2 = v33;
    } while (v2 < v3);
    return;
}

int32_t sub_141f665e0(struct s_1450caf90_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    int32_t v2;
    uint32_t v3;
    uint64_t v4;
    void *v5;
    uint64_t local_10;

    local_10 = (uint64_t)a1;
    sub_1450caf90(a1, &local_10);
    v1 = (struct s_1450cb0e0_0 *)local_10;
    v2 = *(uint32_u *)&g_14ab41f08;
    if (v2 < 1) {
        v3 = 0xffffffff;
    } else if (*(uint64_u *)&g_14ab3ff08 == (uint64_t)v1) {
        v3 = 0;
    } else {
        v4 = 0;
        v5 = (void *)&g_14ab3ff28;
        for (;;) {
            if ((uint64_t)((int64_t)v2 - 1) == v4) {
                v3 = 0xffffffff;
                break;
            }
            v4 = v4 + 1;
            if (*(uint64_u *)v5 == (uint64_t)v1) {
                v3 = v4 < (uint64_t)v2 ? (uint32_t)v4 : 0xffffffff;
                break;
            }
            v5 = v5 + 32;
        }
    }
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &local_10);
    }
    return v3;
}
