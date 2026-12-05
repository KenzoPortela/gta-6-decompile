#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429ddc00.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/141296c40.h"
#include "unsorted/14131c000.h"
#include "unsorted/14196f130.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1429ddc00(struct s_1429ddc00_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm7;
    uint64_t r11;
    uint32_t v1, v2, v12, v14, v15, v20, v21, v24, v25, v33, v41, v42, v57;
    struct s_1429ddc00_33 *v3, *v13, *v19, *v43, *v54, *v56;
    uint64_t v4, v5, v8, v9, v16, v18, v23, v26, v27, v28, v29, v31, v32, v34, v35, v36, v37, v38, v39,
        v40, v48, v55, v58;
    uint8_t v6, v7, v22;
    struct s_1429ddc00_38 *v10;
    uint128_t v11, v47, v51, v53;
    void *v17, *v30;
    v256_t v44, v45, v46, v49, v50, v52;
    struct s_1429ddc00_39 *v59;
    uint8_t local_ad;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[40];

    v1 = a1->f0x18_32;
    if (((a3 == 0) | (v1 == 0)) == 0) {
        v2 = v1 - 1;
        v3 = (struct s_1429ddc00_33 *)a1->f0x20_64;
        v4 = v2 & (uint32_t)a3;
        v5 = *(uint64_u *)((void *)v3 + v4 * 40);
        v6 = v5 != 0;
        if (((v5 != a3) & v6) != 1) {
            v7 = v6;
        } else {
            do {
                v4 = ((uint32_t)(((uint64_t)&v3->f0x28_64 + v4 * 40 - (uint64_t)v3) >> 3) * 0xcccccccd) & v2;
                v8 = *(uint64_u *)((void *)v3 + v4 * 40);
                v7 = v8 != 0;
            } while (v8 != 0 && v8 != a3);
        }
        if (v7 != 0) {
            return (uint64_t)v3;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        r11 = __clobbered_r11;
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240;
    v3 = *(ptr_u *)v9;
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v9;
        r11 = __clobbered_r11;
    }
    if (*(uint8_t *)((void *)v3 + 16) != 1) {
        return (uint64_t)v3;
    }
    v10 = *(ptr_u *)((void *)v3 + 8);
    v11 = v_eq32x4(xmm7, xmm7);
    local_ad = a4;
    local_ac = v10->f0x348_32;
    *(v256_u *)&local_90[8] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    for (;;) {
        v12 = a1->f0x18_32;
        v13 = (struct s_1429ddc00_33 *)a1->f0x20_64;
        if (v12 == 0) {
            v14 = 0;
        } else {
            v15 = v12 - 1;
            v16 = v15 & (uint32_t)a3;
            v17 = (void *)v13 + v16 * 40;
            v18 = *(uint64_u *)v17;
            if (v18 != a3) {
                while (v18 != 0) {
                    v16 = ((uint32_t)(((uint64_t)v17 - (uint64_t)v13 + 40) >> 3) * 0xcccccccd) & v15;
                    v17 = (void *)v13 + v16 * 40;
                    v18 = *(uint64_u *)v17;
                    if (v18 == a3) goto L_b42;
                }
                if (a1->f0x1c_32 == v12 * 75 / 100) {
                    v14 = v12;
                    goto L_b20;
                }
                *(uint64_u *)v17 = a3;
                a1->f0x1c_32 = a1->f0x1c_32 + 1;
                v19 = (struct s_1429ddc00_33 *)a1->f0x20_64;
                v20 = a1->f0x18_32;
                v21 = (uint32_t)(((uint64_t)v17 - (uint64_t)v19) >> 3) * 0xcccccccd;
                if (v20 != v21) {
                    v22 = local_ad;
                    v23 = a5;
                    v24 = v21;
                    for (;;) {
                        if (*(uint64_u *)((void *)v19 + (uint64_t)v24 * 40) != 0) break;
                        v25 = v24 + 1;
                        if (v20 == v25) {
                            v24 = v20;
                            break;
                        }
                        v24 = v25;
                    }
                } else {
                    v24 = v21;
                    v23 = a5;
                    v22 = local_ad;
                }
                v26 = a6;
                v27 = *(uint64_u *)&g_14abce178;
                local_a0 = v26;
                if (((v27 + 0x1fffff >= v26) & (v27 <= v26)) == 1) {
                    v28 = *(uint64_u *)&g_14abce1e8;
                    v29 = (uint64_t)&local_a0 - v28;
                    if (((v29 > 0xffffff) | ((uint64_t)&local_a0 < v28)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v29 >> 9)) = 1;
                        v27 = *(uint64_u *)&g_14abce178;
                    }
                }
                v30 = (void *)v19 + (uint64_t)v24 * 40;
                local_a8 = v23;
                if (((v27 + 0x1fffff >= v23) & (v27 <= v23)) == 1) {
                    v31 = *(uint64_u *)&g_14abce1e8;
                    v32 = (uint64_t)&local_a8 - v31;
                    if (((v32 > 0xffffff) | ((uint64_t)&local_a8 < v31)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v32 >> 9)) = 1;
                        v23 = local_a8;
                    }
                }
                v33 = local_ac;
                *(uint8_t *)(v30 + 8) = a2;
                *(uint32_u *)(v30 + 12) = v33;
                *(uint64_u *)(v30 + 16) = a3;
                *(uint8_t *)(v30 + 24) = v22;
                *(uint64_u *)local_90 = v23;
                v34 = *(uint64_u *)&g_14abce178;
                if (((v34 + 0x1fffff >= v23) & (v34 <= v23)) == 1) {
                    v35 = *(uint64_u *)&g_14abce1e8;
                    v36 = (uint64_t)local_90 - v35;
                    if (((v36 > 0xffffff) | ((uint64_t)local_90 < v35)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v36 >> 9)) = 1;
                        v23 = *(uint64_u *)local_90;
                    }
                }
                sub_14196f390(v30 + 28, v23);
                v37 = local_a0;
                v38 = *(uint64_u *)&g_14abce178;
                local_98 = v37;
                if (((v38 + 0x1fffff >= v37) & (v38 <= v37)) == 1) {
                    v39 = *(uint64_u *)&g_14abce1e8;
                    v40 = (uint64_t)&local_98 - v39;
                    if (((v40 > 0xffffff) | ((uint64_t)&local_98 < v39)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v40 >> 9)) = 1;
                        v37 = local_98;
                    }
                }
                v3 = (struct s_1429ddc00_33 *)sub_14196f390(v30 + 32, v37);
                return (uint64_t)v3;
            }
        L_b42:
            if (v12 == (uint32_t)v16) {
                return v15;
            }
            for (;;) {
                if (*(uint64_u *)((void *)v13 + (uint64_t)(uint32_t)v16 * 40) != 0) {
                    return v15;
                }
                if (v15 == (uint32_t)v16) {
                    return v15;
                }
                v16 = (uint32_t)(v16 + 1);
            }
        }
    L_b20:
        v41 = v12 << 1;
        v42 = v41 < 33 ? 32 : v41;
        v43 = (struct s_1429ddc00_33 *)sub_144d9c140(8, ((uint64_t)v42 << 3) + ((uint64_t)v42 << 5));
        v44 = *(v256_u *)&local_90[8];
        a1->f0x20_64 = (uint64_t)v43;
        a1->f0x18_32 = v42;
        v45 = zext256_64((uint64_t)v42 - 1);
        v46 = v_shuffle64x4(v45, v45, 0, 0, 0, 0);
        v47 = trunc128_256(v46) ^ u128(0x8000000000000000, 0x8000000000000000);
        v48 = 0;
        do {
            v49 = v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v49) ^ u128(0x8000000000000000, 0x8000000000000000), v47) & 1) != 0) {
                v43->f0x0_64 = 0;
            }
            v50 = or256(v49, v256(0x3, 0x2, 0x1, 0x0));
            v51 = v_sgt64x2(trunc128_256(v50) ^ u128(0x8000000000000000, 0x8000000000000000), v47);
            if (((uint8_t)((v_shuffle32x4(v51, v51, 2, 2, 2, 2) ^ v11) >> 32) & 1) != 0) {
                v43->f0x28_64 = 0;
            }
            v52 = v_sgt64x4(xor256(v50, v44), xor256(v46, v44));
            v53 = extract64_256(v52, 128);
            if (((uint8_t)((v_shuffle64x2(v53, v53, 0, 0) ^ v11) >> 64) & 1) != 0) {
                v43->f0x50_64 = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v52, 128), extract128_256(v52, 128), 2, 2, 2, 2) ^ v11) >> 96) & 1) != 0) {
                v43->f0x78_64 = 0;
            }
            v48 = v48 + 4;
            v43 = (void *)v43 + 160;
        } while ((((uint64_t)v42 + 3) & 0xfffffffffffffffc) != v48);
        if (v14 != 0) {
            v54 = v13;
            for (;;) {
                v55 = v54->f0x0_64;
                if (v55 == 0) goto continue_b39;
                v56 = (struct s_1429ddc00_33 *)a1->f0x20_64;
                v57 = a1->f0x18_32 - 1;
                v58 = (uint32_t)v55 & v57;
                v59 = (void *)v56 + v58 * 40;
                if (v59->f0x0_64 != 0) {
                    do {
                        v58 = ((uint32_t)(((uint64_t)&v56->f0x28_64 + v58 * 40 - (uint64_t)v56) >> 3) * 0xcccccccd) & v57;
                        v59 = (void *)v56 + v58 * 40;
                    } while (v59->f0x0_64 != 0);
                }
                v59->f0x0_64 = v55;
                *(uint128_u *)((void *)v59 + 8) = *(uint128_u *)((void *)v54 + 8);
                v59->f0x18_8 = v54->f0x18_8;
                v59->f0x1c_32 = v54->f0x1c_32;
                v54->f0x1c_32 = 0;
                v59->f0x20_32 = v54->f0x20_32;
                v54->f0x20_32 = 0;
                sub_14131d9d0((void *)v54 + 32);
                sub_14131d9d0((void *)v54 + 28);
                v54->f0x0_64 = 0;
            continue_b39:
                if ((uint64_t)&v54->f0x28_64 != (uint64_t)v13 + (uint64_t)v14 * 40) {
                    v54 = (void *)v54 + 40;
                } else {
                    break;
                }
            }
        }
        if (v13 == NULL) {
            r11 = __clobbered_r11;
        } else {
            sub_144d9c130(v13);
            r11 = __clobbered_r11;
        }
    }
}
