#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a260b0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1439c6120.h"
#include "unsorted/144056b50.h"
#include "unsorted/144056df0.h"
#include "unsorted/144056e20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_143a260b0(void)
{
    void *v1;
    uint64_t v2, v3;
    uint128_t v4;

    if (*(uint16_u *)&g_149188550 != 0) {
        v1 = *(ptr_u *)&g_149188548;
        v2 = 0;
        v3 = 0;
        do {
            v4 = sub_143a26100(v1 + v2);
            v1 = *(ptr_u *)&g_149188548;
            v3 = v3 + 1;
            *(uint32_u *)(v1 + v2 + 4) = v4;
            v2 = v2 + 24;
        } while (v3 < *(uint16_u *)&g_149188550);
    }
    return;
}

float sub_143a26100(struct s_143a26100_0 *a1)
{
    uint128_t xmm4;
    uint16_t v1, v50;
    void *v2, *v29, *v42, *v46, *v47, *v55;
    uint128_t v3, v6, v8, v10, v11, v12, v17;
    v256_t v4, v5, v7, v15, v16, v18, v22, v23, v24, v25, v34, v35, v37;
    uint64_t v9, v13, v14, v19, v20, v21, v31, v36, v41, v43, v48, v51, v53, v58;
    uint32_t v26, v27, v28, v30, v39, v40, v52, v54;
    struct s_143a26100_32 *v32;
    int32_t v33;
    uint8_t v38;
    struct s_143a26100_33 *v44, *v45;
    struct s_143a26100_34 *v49;
    struct s_143a26100_35 *v56, *v57;
    struct s_143a26100_36 *v59, *v60;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];

    local_c0 = (uint64_t)a1;
    v1 = *(uint16_u *)&g_149188530;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149188528;
        v3 = v_eq32x4(xmm4, xmm4);
        v4 = zext256_64((uint64_t)v1 - 1);
        v5 = v_shuffle64x4(v4, v4, 0, 0, 0, 0);
        v6 = trunc128_256(v5) ^ u128(0x8000000000000000, 0x8000000000000000);
        v7 = xor256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = u128(0x1, 0x0);
        v9 = 0;
        v10 = u128(0x3, 0x2);
        v11 = u128(0x5, 0x4);
        v12 = u128(0x7, 0x6);
        do {
            v13 = v_truncsats32to16x4(v_sgt64x2(v8 ^ u128(0x8000000000000000, 0x8000000000000000), v6));
            v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v3);
            if (((uint8_t)v14 & 1) != 0) {
                *(uint32_u *)(v2 + v9 + 24) = 0;
            }
            if (((uint8_t)(v14 >> 16) & 1) != 0) {
                *(uint32_u *)(v2 + v9 + 64) = 0;
            }
            v15 = concat256_128(v10, v8);
            v16 = concat256_128(v12, v11);
            v17 = v_truncsats32to16x8(v16);
            v18 = concat256_128(v17, v_truncsats32to16x8(v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v19 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), 128) ^ v3);
            if (((uint8_t)v19 & 1) != 0) {
                *(uint32_u *)(v2 + v9 + 104) = 0;
            }
            if (((uint8_t)(v19 >> 16) & 1) != 0) {
                *(uint32_u *)(v2 + v9 + 144) = 0;
            }
            v20 = v_truncsats32to16x4(v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), v6));
            v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v3);
            if (((uint8_t)(v21 >> 32) & 1) != 0) {
                *(uint32_u *)(v2 + v9 + 184) = 0;
            }
            if (((uint8_t)(v21 >> 48) & 1) != 0) {
                *(uint32_u *)(v2 + v9 + 224) = 0;
            }
            v22 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7);
            v23 = concat256_128(v_truncsats32to16x8(v22), v17);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
                *(uint32_u *)(v2 + v9 + 264) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
                *(uint32_u *)(v2 + v9 + 304) = 0;
            }
            v24 = v_add64x4(v15, v256(0x8, 0x8, 0x8, 0x8));
            v25 = v_add64x4(v16, v256(0x8, 0x8, 0x8, 0x8));
            v9 = v9 + 320;
            v8 = trunc128_256(v24);
            v10 = extract128_256(v24, 128);
            v11 = trunc128_256(v25);
            v12 = extract128_256(v25, 128);
        } while ((uint64_t)((uint32_t)((uint64_t)v1 + 7) >> 3 << 6) * 5 != v9);
    }
    local_c8 = 0;
    *(v256_u *)local_b8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = NULL;
    v30 = 0;
    v31 = 0;
    do {
        v32 = (struct s_143a26100_32 *)sub_144056b50(sub_143a265e0(*(uint32_u *)(a1->f0x8_64 + ((uint64_t)v26 << 2))));
        if (v32 == NULL) break;
        v32->f0x18_32 = v32->f0x18_32 + 1;
        if (v27 == 0) {
            v33 = (uint32_t)sub_1400f6200(10);
            v29 = (void *)sub_144f97130(v33 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v33 << 3);
            v31 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
            local_c8 = v31;
            if (v33 != 0) {
                v34 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v35 = zext256_64((uint64_t)(uint32_t)v33 - 1);
                v36 = 0;
                do {
                    v37 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v35, v35, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v34, v34));
                    __unknown("unlifted vpmaskmovq mem=rw",   v36,   v29,   trunc128_256(v37),   0,   extract128_256(v37, 128),   0);
                    v36 = v36 + 4;
                } while ((((uint64_t)(uint32_t)v33 + 3) & 0xfffffffffffffffc) != v36);
            }
            v27 = v33;
            v38 = 0;
        } else {
            v38 = (uint8_t)v31 == 0;
        }
        v39 = v28 + 1;
        if ((((v39 != v27) | v38) & 1) == 0) {
            v40 = (uint32_t)sub_1400f6200(v27);
            v41 = (uint64_t)v40 << 3;
            v42 = (void *)sub_144f97130((int32_t)v40 < 0 ? 0xffffffffffffffff : v41);
            memset(v42, 0, v41);
            if (v27 != 0) {
                v43 = 0;
                do {
                    v44 = *(ptr_u *)(v29 + (v43 << 3));
                    while (v44 != NULL) {
                        v45 = (struct s_143a26100_33 *)v44->f0x10_64;
                        v46 = v42 + ((uint64_t)(v44->f0x0_32 % v40) << 3);
                        v44->f0x10_64 = *(uint64_u *)v46;
                        *(ptr_u *)v46 = v44;
                        v44 = v45;
                    }
                    v43 = v43 + 1;
                } while (v43 != v27);
            }
            if (v29 != NULL) {
                sub_144d9c130(v29);
            }
            v27 = v40;
            v29 = v42;
        }
        v47 = v29 + ((uint64_t)((uint32_t)(uint64_t)v32 % v27) << 3);
        v48 = *(uint64_u *)v47;
        v49 = (struct s_143a26100_34 *)sub_144f97130(24);
        if (v49 != NULL) {
            v49->f0x0_64 = (uint64_t)v32;
            v49->f0x8_32 = 1;
            v49->f0x10_64 = v48;
        }
        *(ptr_u *)v47 = v49;
        v30 = as_u32(as_f32(v30) + v32->f0x1c_f32);
        v50 = a1->f0x10_16;
        v51 = sub_143a265f0(a1->f0x8_64, v50);
        v52 = v26 + 1;
        if (v52 < v50) {
            v26 = v52;
            v28 = v39;
            continue;
        }
        if (v28 != -1) {
            v53 = 0;
            v54 = v39;
            do {
                v55 = v29 + (v53 << 3);
                v56 = *(ptr_u *)v55;
                while (v56 != NULL) {
                    v57 = (struct s_143a26100_35 *)v56->f0x10_64;
                    sub_144d9c130(v56);
                    v54 = v54 - 1;
                    v56 = v57;
                }
                *(uint64_u *)v55 = 0;
                v53 = v53 + 1;
            } while (v53 < v27 && v54 != 0);
        }
        v26 = 0;
        v28 = 0;
    } while ((uint8_t)v51 == 0);
    if (v27 != 0) {
        v58 = 0;
        do {
            v59 = *(ptr_u *)(v29 + (v58 << 3));
            while (v59 != NULL) {
                v60 = (struct s_143a26100_36 *)v59->f0x10_64;
                sub_144d9c130(v59);
                v59 = v60;
            }
            v58 = v58 + 1;
        } while (v58 < v27);
    }
    if (v29 != NULL) {
        sub_144d9c130(v29);
    }
    return as_f32(v30);
}

uint64_t sub_143a265e0(uint32_t a1)
{
    return sub_144056e20(a1);
}

int32_t sub_143a265f0(void *a1, uint16_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v6;
    struct s_143a265f0_32 *v3;
    uint16_t v4;
    void *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 0) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = (struct s_143a265f0_32 *)sub_143a265e0(*(uint32_u *)(a1 + (v2 << 2)));
        v4 = v3->f0x10_16;
        if (v4 == 0) goto continue_143a26641;
        v5 = (void *)v3->f0x8_64;
        v6 = 0;
        do {
            if (*(uint32_u *)(sub_143a26660(*(uint32_u *)(v5 + (v6 << 2))) + 24) == 0) {
                return 0;
            }
            v6 = v6 + 1;
        } while (v4 != v6);
    continue_143a26641:
        v2 = v2 + 1;
    } while (v2 != a2);
    return v1;
}

uint64_t sub_143a26660(uint32_t a1)
{
    return sub_144056df0(a1);
}
