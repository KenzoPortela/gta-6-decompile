#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142967ff0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140051d40.h"
#include "unsorted/1413f8610.h"
#include "unsorted/1414c1780.h"
#include "unsorted/143165140.h"
#include "unsorted/143165330.h"
#include "unsorted/143165720.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e58ce0.h"

void sub_142967ff0(struct s_142967ff0_0 *a1, struct s_142967ff0_1 *a2, uint32_t a3)
{
    uint128_t xmm7;
    void *v1, *v17, *v21, *v46, *v51;
    uint32_t v2, v4, v6, v8, v10, v13, v14, v19, v22, v23, v24, v25, v26, v47, v49, v53, v55, v56, v57,
        v59, v63;
    uint64_t v3, v5, v9, v11, v16, v20, v27, v33, v36, v37, v40, v42, v43, v48, v50, v52, v54, v60;
    uint8_t v7, v61;
    struct s_142967ff0_32 *v12;
    uint128_t v15, v31, v38;
    bool v18;
    v256_t v28, v29, v30, v32, v34, v35, v39, v41, v44, v45;
    struct s_142967ff0_33 *v58;
    struct s_142967ff0_34 *v62;
    uint64_t local_d0;
    uint8_t local_c4[44];

    if (a2 == NULL) {
        return;
    }
    if (a3 == 0) {
        return;
    }
    if ((uint8_t)sub_144e59120(a2->f0x9c_32) != 0) {
        return;
    }
    v1 = (void *)a1 + 504;
    sub_140004b40(v1);
    v2 = a1->f0x218_32;
    if (v2 != 0) {
        v3 = a1->f0x220_64;
        v4 = v2 - 1;
        v5 = v4 & a3;
        v6 = *(uint32_u *)(v3 + (v5 << 3));
        v7 = v6 != 0;
        if (((v6 == a3) | (v6 == 0)) == 0) {
            do {
                v5 = (uint32_t)((v3 + 8 + (v5 << 3) - v3) >> 3) & v4;
                v8 = *(uint32_u *)(v3 + (v5 << 3));
                v7 = v8 != 0;
            } while (v8 != 0 && v8 != a3);
        }
        if (v7 != 0) {
            v9 = v3 + (v5 << 3) + 4;
            v10 = *(uint32_u *)v9;
            if (v10 == 0x1ffff) {
                v11 = 0;
            } else {
                v12 = *(ptr_u *)&g_14abb6918;
                v13 = v10 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) != 0) {
                    v11 = 0;
                } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                    v11 = 0;
                } else {
                    v11 = v13 * v12->f0x8_32 + v12->f0x0_64;
                }
            }
            if (v11 == (uint64_t)a2) {
                sub_144d9dab0(v1); return;
            }
            goto L_b58;
        }
    }
    v15 = v_eq32x4(xmm7, xmm7);
    *(v256_u *)&local_c4[12] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v16 = v2;
    for (;;) {
        v17 = (void *)a1->f0x220_64;
        v18 = (uint32_t)v16 == 0;
        if (!v18) {
            v19 = v16 - 1;
            v20 = v19 & a3;
            v21 = v17 + (v20 << 3);
            v22 = *(uint32_u *)v21;
            if (v22 != a3) {
                v23 = v22;
                while (v23 != 0) {
                    v20 = (uint32_t)(((uint64_t)v21 - (uint64_t)v17 + 8) >> 3) & v19;
                    v21 = v17 + (v20 << 3);
                    v24 = *(uint32_u *)v21;
                    if (v24 == a3) goto L_b51;
                    v23 = v24;
                }
                if (a1->f0x21c_32 != (uint32_t)v16 * 75 / 100) break;
                goto L_b22;
            }
        L_b51:
            if ((uint32_t)v16 == (uint32_t)v20) goto L_b59;
            for (;;) {
                if (*(uint32_u *)(v17 + ((uint64_t)(uint32_t)v20 << 3)) != 0) goto L_b59;
                if (v19 == (uint32_t)v20) goto L_b59;
                v20 = (uint32_t)(v20 + 1);
            }
        }
    L_b22:
        v25 = v16 << 1;
        v26 = v25 < 33 ? 32 : v25;
        v27 = sub_144d9c140(4, (uint64_t)v26 << 3);
        v28 = *(v256_u *)&local_c4[12];
        a1->f0x220_64 = v27;
        a1->f0x218_32 = v26;
        v29 = zext256_64((uint64_t)v26 - 1);
        v30 = v_shuffle64x4(v29, v29, 0, 0, 0, 0);
        v31 = trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000);
        v32 = xor256(v28, v30);
        v33 = 0;
        do {
            v34 = v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0);
            v35 = or256(v34, v256(0x3, 0x2, 0x1, 0x0));
            v36 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v31));
            v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v15);
            if (((uint8_t)v37 & 1) != 0) {
                *(uint32_u *)(v27 + (v33 << 3)) = 0;
            }
            if (((uint8_t)(v37 >> 16) & 1) != 0) {
                *(uint32_u *)(v27 + (v33 << 3) + 8) = 0;
            }
            v38 = v_truncsats32to16x8(zext256_128(v31));
            v39 = concat256_128(v38, v_truncsats32to16x8(v_sgt64x4(xor256(v28, v35), v32)));
            v40 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v15);
            if (((uint8_t)v40 & 1) != 0) {
                *(uint32_u *)(v27 + (v33 << 3) + 16) = 0;
            }
            if (((uint8_t)(v40 >> 16) & 1) != 0) {
                *(uint32_u *)(v27 + (v33 << 3) + 24) = 0;
            }
            v41 = or256(v34, v256(0x7, 0x6, 0x5, 0x4));
            v42 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000), v31));
            v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v15);
            if (((uint8_t)(v43 >> 32) & 1) != 0) {
                *(uint32_u *)(v27 + (v33 << 3) + 32) = 0;
            }
            if (((uint8_t)(v43 >> 48) & 1) != 0) {
                *(uint32_u *)(v27 + (v33 << 3) + 40) = 0;
            }
            v44 = v_sgt64x4(xor256(v28, v41), v32);
            v45 = concat256_128(v_truncsats32to16x8(v44), v38);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) ^ v15) >> 32) & 1) != 0) {
                *(uint32_u *)(v27 + (v33 << 3) + 48) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v44, v44, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v15) >> 48) & 1) != 0) {
                *(uint32_u *)(v27 + (v33 << 3) + 56) = 0;
            }
            v33 = v33 + 8;
        } while ((((uint64_t)v26 + 7) & 0xfffffffffffffff8) != v33);
        if (!v18) {
            v46 = v17;
            do {
                v47 = *(uint32_u *)v46;
                if (v47 == 0) goto continue_b47;
                v48 = a1->f0x220_64;
                v49 = a1->f0x218_32 - 1;
                v50 = v49 & v47;
                while (*(uint32_u *)(v48 + (v50 << 3)) != 0) {
                    v50 = (uint32_t)((v48 + 8 + (v50 << 3) - v48) >> 3) & v49;
                }
                v51 = (void *)(v48 + (v50 << 3));
                *(uint32_u *)v51 = v47;
                *(uint32_u *)(v51 + 4) = *(uint32_u *)(v46 + 4);
                *(uint32_u *)v46 = 0;
            continue_b47:
                v46 = v46 + 8;
            } while ((uint64_t)v46 != (uint64_t)v17 + ((uint64_t)(uint32_t)v16 << 3));
        }
        if (((v17 == NULL) | ((uint64_t)a1 + 552 == (uint64_t)v17)) == 0) {
            sub_144d9c130(v17);
        }
        v16 = a1->f0x218_32;
    }
    *(uint32_u *)v21 = a3;
    a1->f0x21c_32 = a1->f0x21c_32 + 1;
    v52 = a1->f0x220_64;
    v53 = a1->f0x218_32;
    v54 = (uint64_t)v21 - v52;
    v55 = v54 >> 3;
    if (v53 == (uint32_t)(v54 >> 3)) {
        v9 = v52 + ((uint64_t)v55 << 3) + 4;
        *(uint32_u *)v9 = 0x1ffff;
    } else {
        do {
            if (*(uint32_u *)(v52 + ((uint64_t)v55 << 3)) != 0) {
                v9 = v52 + ((uint64_t)v55 << 3) + 4;
                *(uint32_u *)v9 = 0x1ffff;
                goto L_b58;
            }
            v56 = v55 + 1;
            v55 = v56;
        } while (v53 != v55);
        v57 = v53;
        v9 = v52 + ((uint64_t)v57 << 3) + 4;
        *(uint32_u *)v9 = 0x1ffff;
    }
L_b58:
    v58 = *(ptr_u *)&g_14abb6918;
    v59 = (uint32_t)(((uint64_t)a2 - v58->f0x0_64) / v58->f0x8_32) & 0x1ffff;
    *(uint32_u *)v9 = (*(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2)) & 0xfffe0000) | v59;
L_b59:
    v60 = a1->f0x58_64;
    local_d0 = v60;
    if ((uint8_t)sub_1414c1910(v60) == 0) {
        sub_144d9dab0(v1); return;
    }
    if ((uint8_t)sub_143165140(&local_d0) == 0) {
        sub_144d9dab0(v1); return;
    }
    if ((uint8_t)sub_143165330(&local_d0) != 0) {
        sub_144d9dab0(v1); return;
    }
    *(uint32_u *)local_c4 = a3;
    v61 = a2->f0x30_8;
    v62 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v61 << 3));
    v63 = (uint32_t)(((uint64_t)a2 - v62->f0x0_64) / v62->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_c4[4] = (((uint32_t)v61 & 0x1f) << 17) | v63 | ((*(uint32_u *)(v62->f0x28_64 + ((uint64_t)v63 << 2)) << 5) & 0xffc00000);
    *(uint16_u *)&local_c4[8] = 256;
    sub_143165720(&local_d0, local_c4);
    sub_144d9dab0(v1); return;
}
