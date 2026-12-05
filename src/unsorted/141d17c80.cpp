#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d17c80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140052c00.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/14044dba0.h"
#include "unsorted/14044dbd0.h"
#include "unsorted/14044dc50.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/141785ae0.h"
#include "unsorted/1417aa7d0.h"
#include "unsorted/141be7250.h"
#include "unsorted/141c2afe0.h"
#include "unsorted/142015060.h"
#include "unsorted/14201e770.h"
#include "unsorted/142035e20.h"
#include "unsorted/142672ce0.h"
#include "unsorted/142673500.h"
#include "unsorted/142b013f0.h"
#include "unsorted/142bf8980.h"
#include "unsorted/143102ac0.h"
#include "unsorted/143340310.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1457d0480.h"
#include "unsorted/145866a60.h"
#include "unsorted/1458bb8f0.h"
#include "unsorted/145cc3030.h"
#include "unsorted/145edb9d0.h"

void sub_141d17c80(struct s_141d17c90_0 *a1, uint64_t a2)
{
    sub_141d17c90(a1, a2); return;
}

void sub_141d17c90(struct s_141d17c90_0 *a1, uint64_t a2)
{
    v256_t v1, v2, v3, v5, v6, v13, v14, v15, v16, v20, v22, v23, v24, v25, v26, v27, v29, v31, v33, v35,
        v36, v37, v40, v41, v45, v46, v49, v50, v51, v52, v53, v54, v55, v59, v61, v65;
    uint64_t v4, v12, v18, v34, v39, v47, v66, v67, v70;
    uint128_t v7, v8, v9, v10, v11, v17, v19, v42, v43, v44, v48, v60, v64;
    uint8_t v21, v38, v57, v58, v63, v68, v72, v73;
    uint32_t v28, v56;
    void *v30;
    struct class_1463245e0 *v32;
    bool v62, v69;
    struct s_1450cb0e0_0 *v71;
    struct s_1450cb0e0_0 *v74;
    uint8_t local_168;
    uint8_t local_159[161];
    uint8_t local_b8[96];

    v1 = v_shuffle64x4(zext256_64(a2), zext256_64(a2), 0, 0, 0, 0);
    v2 = and256(v1, *(v256_u *)&g_146161420);
    v3 = and256(v1, *(v256_u *)&g_1461613e0);
    *(v256_u *)&local_159[129] = v1;
    *(v256_u *)&local_159[97] = v3;
    *(v256_u *)&local_b8[32] = v2;
    v4 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v2), 0));
    if (((uint8_t)(v_truncsats32to16x4(((uint128_t)v4 << 64) | v4) >> 32) & 1) == 0) {
        *(uint32_u *)&local_159[21] = 0xffffffff;
        local_168 = 1;
        *(uint64_u *)&local_159[1] = 0;
        *(ptr_u *)&local_159[9] = a1;
        sub_141785bf0(((struct s_141785bf0_0 *)(&local_168)));
        sub_141785c80(a1);
        sub_145edb9d0(a1);
        sub_145cc3030(a1);
        v5 = *(v256_u *)&local_159[129];
        v6 = *(v256_u *)&local_159[97];
        v7 = trunc128_256(*(v256_u *)&local_b8[32]);
        v8 = trunc128_256(v5);
        v9 = trunc128_256(v6);
        v10 = extract128_256(v6, 128);
        v11 = extract128_256(v5, 128);
    } else {
        v7 = trunc128_256(v2);
        v8 = trunc128_256(v1);
        v9 = trunc128_256(v3);
        v10 = extract128_256(v3, 128);
        v11 = extract128_256(v1, 128);
    }
    v12 = v_truncsats32to16x4(v_eq64x2(v7, 0));
    if (((uint8_t)(v_truncsats32to16x4(((uint128_t)v12 << 64) | v12) >> 48) & 1) == 0) {
        sub_145866a60(a1);
        v13 = *(v256_u *)&local_159[129];
        v14 = *(v256_u *)&local_159[97];
        v9 = trunc128_256(v14);
        v8 = trunc128_256(v13);
        v10 = extract128_256(v14, 128);
        v11 = extract128_256(v13, 128);
    }
    if (((uint8_t)a2 & 1) != 0) {
        sub_1457d0480(a1);
        v15 = *(v256_u *)&local_159[129];
        v16 = *(v256_u *)&local_159[97];
        v17 = trunc128_256(v16);
        v10 = extract128_256(v16, 128);
        v8 = trunc128_256(v15);
        v11 = extract128_256(v15, 128);
    } else {
        v17 = v9;
    }
    v18 = v_truncsats32to16x4(v_sgt64x2(v9, 0));
    v19 = v_truncsats32to16x8(v_sgt64x4(concat256_128(v10, v17), v256(0, 0, 0, 0)));
    v20 = concat256_128(v19, v19);
    v21 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), 128));
    if (((uint8_t)a2 & 2) != 0) {
        sub_142015060(a1, (uint8_t)(((uint32_t)a2 & 4) >> 2), v21 & 1, (uint8_t)((uint32_t)(a2 >> 34) & 1));
        v22 = *(v256_u *)&local_159[129];
        v23 = *(v256_u *)&local_159[97];
        v8 = trunc128_256(v22);
        v11 = extract128_256(v22, 128);
        v17 = trunc128_256(v23);
        v10 = extract128_256(v23, 128);
    } else if ((v21 & 1) != 0) {
        sub_143344650(a1);
        v24 = *(v256_u *)&local_159[129];
        v25 = *(v256_u *)&local_159[97];
        v8 = trunc128_256(v24);
        v11 = extract128_256(v24, 128);
        v17 = trunc128_256(v25);
        v10 = extract128_256(v25, 128);
    }
    v26 = concat256_128(v11, v8);
    *(v256_u *)&local_b8[64] = and256(v26, *(v256_u *)&g_1461613c0);
    v27 = and256(v26, *(v256_u *)&g_146161400);
    *(v256_u *)&local_159[129] = v27;
    if ((a2 >> 10) & 1) {
        *(uint64_u *)&local_159[81] = 0;
        *(uint128_u *)&local_159[65] = 0;
        v28 = (uint32_t)a2 & 0x80004000;
        if (v28 == 0x4000) {
            sub_142bff5c0(a1);
            v29 = *(v256_u *)&local_159[97];
            v17 = trunc128_256(v29);
            v10 = extract128_256(v29, 128);
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        } else if (v28 != 0x80004000) {
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        } else {
            v30 = (void *)sub_142b02290(((struct s_14057b330_32 *)(a1)));
            v31 = *(v256_u *)&local_159[97];
            if (v30 == NULL) {
                v17 = trunc128_256(v31);
                v10 = extract128_256(v31, 128);
                *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            } else {
                v32 = (struct class_1463245e0 *)sub_144f97130(224);
                if (v32 == NULL) {
                    VCALL(v30, 3)(v30, 1);
                    v33 = *(v256_u *)&local_159[97];
                    v17 = trunc128_256(v33);
                    v10 = extract128_256(v33, 128);
                    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
                } else {
                    ((struct class_1463245e0 *)(v32))->ctor();
                    v32->f0x14_32 = 0;
                    v32->f0x10_32 = a1->f0x30_32;
                    v32->f0x18_64 = (uint64_t)v30;
                    sub_14044dba0(v32);
                    sub_14044dc50(v32);
                    sub_14044dbd0(v32);
                    v34 = (uint64_t)local_159 & 0xfffffffffffffff0;
                    if (v34 != 0) {
                        *(ptr_u *)v34 = v32;
                    }
                    v35 = *(v256_u *)&local_159[97];
                    *(uint64_u *)local_b8 = v34;
                    *(ptr_u *)&local_159[65] = (void *)sub_142673500;
                    *(ptr_u *)&local_159[73] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_b8[8] = (void *)sub_142673500;
                    *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_159[81] = (void *)sub_140004380;
                    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                    v17 = trunc128_256(v35);
                    v10 = extract128_256(v35, 128);
                }
            }
        }
        v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(*(v256_u *)&local_b8[64], v256(0, 0, 0, 0))), v_truncsats32to16x8(v_sgt64x4(concat256_128(v10, v17), v256(0, 0, 0, 0))));
        v37 = v_shuffle64x4(v36, v36, 0, 2, 1, 3);
        v38 = movemask32x8(v_shuffle64x4(v37, v37, 0, 2, 1, 3));
        sub_142672ed0(a1, (((uint32_t)a2 >> 22) & 0x20) + ((((uint32_t)a2 >> 11) & 1) + ((uint64_t)(((uint32_t)a2 >> 12) & 3) << 2)) + 16, (v38 & 0x40) >> 6, 1, (v38 & 2) >> 1, (v38 & 0x20) >> 5, v38 >> 7, ((uint64_t)(local_b8)));
        v39 = *(uint64_u *)&local_159[81];
        if (v39 != 0) {
            ((fn_t)v39)((uint64_t)local_159 & 0xfffffffffffffff0);
        }
        v40 = *(v256_u *)&local_159[97];
        v41 = *(v256_u *)&local_159[129];
        v42 = trunc128_256(v41);
        v43 = extract128_256(v41, 128);
        v17 = trunc128_256(v40);
        v10 = extract128_256(v40, 128);
    } else {
        v42 = trunc128_256(v27);
        v43 = extract128_256(v27, 128);
    }
    v44 = v_truncsats32to16x8(v_eq64x4(concat256_128(v43, v42), v256(0, 0, 0, 0)));
    v45 = concat256_128(v44, v44);
    if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128)) & 1) == 0) {
        sub_1458bb8f0(a1);
        v46 = *(v256_u *)&local_159[97];
        v42 = trunc128_256(*(v256_u *)&local_159[129]);
        v17 = trunc128_256(v46);
        v10 = extract128_256(v46, 128);
    }
    v47 = v_truncsats32to16x4(v_eq64x2(v42, 0));
    if (((uint8_t)v_truncsats32to16x4(((uint128_t)v47 << 64) | v47) & 1) == 0) {
        v48 = v_truncsats32to16x8(v_sgt64x4(concat256_128(v10, v17), v256(0, 0, 0, 0)));
        v49 = concat256_128(v48, v48);
        sub_14201e770(a1, (uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128)) >> 16) & 1);
        v50 = *(v256_u *)&local_159[97];
        v17 = trunc128_256(v50);
        v10 = extract128_256(v50, 128);
    }
    if ((a2 >> 8) & 1) {
        sub_143119e00(a1);
        v51 = *(v256_u *)&local_159[97];
        v17 = trunc128_256(v51);
        v10 = extract128_256(v51, 128);
    }
    v52 = *(v256_u *)&local_b8[64];
    *(uint64_u *)&local_159[33] = 0;
    v53 = v_eq64x4(*(v256_u *)&local_b8[32], v256(0, 0, 0, 0));
    v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v52, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_sgt64x4(concat256_128(v10, v17), v256(0, 0, 0, 0))));
    v55 = v_shuffle64x4(v54, v54, 0, 2, 1, 3);
    *(uint128_t *)&local_159[17] = 0;
    *(uint32_u *)&local_159[42] = 0;
    *(uint16_u *)&local_159[46] = 0;
    *(uint32_u *)&local_159[49] = 0;
    *(uint8_t *)&local_159[53] = 0;
    *(uint32_u *)&local_159[54] = 0x1010101;
    *(uint16_u *)&local_159[58] = 257;
    *(uint32_u *)&local_159[60] = 0;
    v56 = movemask32x8(v_shuffle64x4(v55, v55, 0, 2, 1, 3));
    v57 = (uint8_t)v56 & 0x10;
    v58 = ((uint8_t)v56 & 8) == 0;
    *(uint8_t *)&local_159[41] = v58;
    *(uint8_t *)&local_159[97] = v58;
    *(ptr_u *)&local_159[17] = a1;
    *(uint8_t *)&local_159[48] = (uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v53, v53, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1;
    *(uint32_u *)&local_159[33] = 2;
    *(uint8_t *)&local_159[49] = (uint8_t)v_truncsats32to16x4(((uint128_t)v18 << 64) | v18) & 1;
    if (v57 != 0) {
        *(uint8_t *)&local_159[43] = 1;
    }
    v59 = *(v256_u *)&local_159[129];
    v60 = v_truncsats32to16x8(v53);
    v61 = concat256_128(v60, v60);
    v62 = ((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128)) >> 32) & 1) == 0;
    if (v62) {
        *(uint8_t *)&local_159[44] = 1;
        v63 = 1;
    } else {
        v63 = v57 >> 4;
    }
    v64 = v_truncsats32to16x8(v_eq64x4(v59, v256(0, 0, 0, 0)));
    v65 = concat256_128(v64, v64);
    v66 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v59), 0));
    v67 = v_truncsats32to16x4(((uint128_t)v66 << 64) | v66);
    v68 = (uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 128)) >> 16) & 1;
    v69 = v68 == 0;
    if (v69) {
        *(uint8_t *)&local_159[42] = 1;
        *(uint8_t *)&local_159[46] = 1;
        if (((uint8_t)(v67 >> 16) & 1) == 0) {
            *(uint8_t *)&local_159[45] = 1;
        }
    } else if (((uint8_t)(v67 >> 16) & 1) == 0) {
        *(uint8_t *)&local_159[45] = 1;
    } else if (v63 == 0) goto L_b40;
    v70 = v_truncsats32to16x4(v_sgt64x2(v17, 0));
    sub_141c2afe0(((struct s_141733170_1 *)(&local_168)), (uint8_t)(v_truncsats32to16x4(((uint128_t)v70 << 64) | v70) >> 16) & 1);
    v71 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_159[25]));
    if (v71 != NULL) {
        sub_1450cb0e0(v71, &local_159[25]);
    }
L_b40:
    v72 = *(uint8_t *)&local_159[97];
    *(uint8_t *)&local_159[55] = ((uint8_t)a2 & 0x40) == 0;
    *(uint8_t *)&local_159[59] = !((a2 >> 9) & 1);
    *(uint128_t *)&local_159[17] = 0;
    *(uint64_u *)&local_159[33] = 0;
    *(uint32_u *)&local_159[42] = 0;
    *(uint16_u *)&local_159[46] = 0;
    *(uint8_t *)&local_159[48] = 1;
    *(uint32_u *)&local_159[49] = 0;
    *(uint16_u *)&local_159[53] = 256;
    *(uint16_u *)&local_159[61] = 0;
    *(uint8_t *)&local_159[41] = v72;
    *(ptr_u *)&local_159[17] = a1;
    *(uint32_u *)&local_159[33] = 2;
    *(uint8_t *)&local_159[60] = (uint8_t)(a2 >> 33) & 1;
    *(uint8_t *)&local_159[58] = 1;
    *(uint8_t *)&local_159[56] = ((uint8_t)a2 >> 4) & 1;
    *(uint8_t *)&local_159[57] = ((uint8_t)a2 >> 5) & 1;
    *(uint8_t *)&local_159[63] = 1;
    v73 = (uint8_t)a2 & 8;
    if (v73 != 0) {
        *(uint8_t *)&local_159[51] = 1;
    }
    if (v62) {
        *(uint8_t *)&local_159[52] = 1;
        *(uint8_t *)&local_159[58] = 1;
        *(uint8_t *)&local_159[54] = 0;
        if (v68 == 0) {
            *(uint8_t *)&local_159[53] = 1;
        }
    } else if (v69) {
        *(uint8_t *)&local_159[53] = 1;
    } else if (v73 == 0) {
        sub_142035e20(a1);
        return;
    }
    sub_1409aa770(((struct s_1409aa530_1 *)(&local_168)));
    v74 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_159[25]));
    if (v74 == NULL) {
        sub_142035e20(a1);
        return;
    }
    sub_1450cb0e0(v74, &local_159[25]);
    sub_142035e20(a1);
    return;
}
