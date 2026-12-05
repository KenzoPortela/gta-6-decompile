#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141be7250.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14001a900.h"
#include "unsorted/140057650.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140118360.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/14044dba0.h"
#include "unsorted/14044dbd0.h"
#include "unsorted/14044dc50.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/141153a10.h"
#include "unsorted/141785ae0.h"
#include "unsorted/1417aa7d0.h"
#include "unsorted/14185d820.h"
#include "unsorted/141a31e90.h"
#include "unsorted/141c2afe0.h"
#include "unsorted/141f9a790.h"
#include "unsorted/142014e60.h"
#include "unsorted/142017b90.h"
#include "unsorted/14201e960.h"
#include "unsorted/142035d10.h"
#include "unsorted/142673500.h"
#include "unsorted/142bf8980.h"
#include "unsorted/143102ac0.h"
#include "unsorted/143340310.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145829810.h"
#include "unsorted/145888040.h"

void sub_141be7250(struct s_141be7250_0 *a1, uint64_t a2)
{
    v256_t v1, v2, v3, v7, v9, v10, v14, v16, v17, v18, v19, v22, v23, v24, v30, v31, v32, v33, v36, v37,
        v41, v42, v45, v46, v47, v48, v49, v50, v51, v57, v58, v63;
    uint64_t v4, v8, v12, v21, v29, v35, v43, v64, v65, v68, v69, v70, v71;
    uint128_t v5, v6, v11, v13, v38, v39, v40, v44, v55, v56, v61, v62;
    uint8_t v15, v25, v34, v53, v54, v60, v66, v73, v75;
    uint32_t v20, v52;
    struct class_1463245e0 *v26;
    void *v27;
    struct s_140118360_2 *v28;
    bool v59, v67;
    struct s_1450cb0e0_0 *v72;
    struct s_145302dc0_1 *v74;
    struct s_142035d10_0 *v76;
    struct s_1450cb0e0_0 *v77;
    uint8_t local_188[32];
    uint8_t local_168;
    uint8_t local_159[225];
    uint8_t local_78[32];

    v1 = v_shuffle64x4(zext256_64(a2), zext256_64(a2), 0, 0, 0, 0);
    v2 = and256(v1, *(v256_u *)&g_1461613e0);
    *(v256_u *)&local_159[161] = v1;
    v3 = and256(v1, *(v256_u *)&g_146161420);
    *(v256_u *)local_188 = v2;
    *(v256_u *)&local_159[97] = v3;
    v4 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v3), 0));
    if (((uint8_t)(v_truncsats32to16x4(((uint128_t)v4 << 64) | v4) >> 32) & 1) != 0) {
        v5 = trunc128_256(v2);
        v6 = extract128_256(v2, 128);
    } else {
        *(uint32_u *)&local_159[21] = 0xffffffff;
        local_168 = 0;
        *(uint64_u *)&local_159[1] = 0;
        *(ptr_u *)&local_159[9] = a1;
        sub_141785bf0(((struct s_141785bf0_0 *)(&local_168)));
        sub_142017b90(a1);
        sub_141f9a790(a1);
        v7 = *(v256_u *)local_188;
        v5 = trunc128_256(v7);
        v6 = extract128_256(v7, 128);
    }
    v8 = v_truncsats32to16x4(v_eq64x2(*(uint128_u *)&local_159[97], 0));
    if (((uint8_t)(v_truncsats32to16x4(((uint128_t)v8 << 64) | v8) >> 48) & 1) == 0) {
        sub_145888040(a1);
        v9 = *(v256_u *)local_188;
        v5 = trunc128_256(v9);
        v6 = extract128_256(v9, 128);
    }
    if (((uint8_t)a2 & 1) != 0) {
        sub_145829810(a1);
        v10 = *(v256_u *)local_188;
        v11 = trunc128_256(v10);
        v6 = extract128_256(v10, 128);
    } else {
        v11 = v5;
    }
    v12 = v_truncsats32to16x4(v_sgt64x2(v5, 0));
    v13 = v_truncsats32to16x8(v_sgt64x4(concat256_128(v6, v11), v256(0, 0, 0, 0)));
    v14 = concat256_128(v13, v13);
    v15 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), 128));
    if (((uint8_t)a2 & 2) != 0) {
        sub_142014e60(a1, (uint8_t)(((uint32_t)a2 & 4) >> 2), v15 & 1, (uint8_t)((uint32_t)(a2 >> 34) & 1));
        v16 = *(v256_u *)local_188;
        v11 = trunc128_256(v16);
        v6 = extract128_256(v16, 128);
    } else if ((v15 & 1) != 0) {
        sub_143344510(a1);
        v17 = *(v256_u *)local_188;
        v11 = trunc128_256(v17);
        v6 = extract128_256(v17, 128);
    }
    v18 = *(v256_u *)&local_159[161];
    v19 = and256(v18, *(v256_u *)&g_146161400);
    *(v256_u *)&local_159[129] = and256(v18, *(v256_u *)&g_1461613c0);
    *(v256_u *)&local_159[161] = v19;
    if ((a2 >> 10) & 1) {
        *(uint64_u *)&local_159[81] = 0;
        v20 = (uint32_t)a2 & 0x80004000;
        *(uint128_u *)&local_159[65] = 0;
        v21 = (((uint32_t)a2 >> 22) & 0x20) + ((((uint32_t)a2 >> 11) & 1) + ((uint64_t)(((uint32_t)a2 >> 12) & 3) << 2)) + 16;
        if (v20 != 0x80004000) {
            v22 = *(v256_u *)&local_159[129];
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v22, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_sgt64x4(concat256_128(v6, v11), v256(0, 0, 0, 0))));
            v24 = v_shuffle64x4(v23, v23, 0, 2, 1, 3);
            v25 = movemask32x8(v_shuffle64x4(v24, v24, 0, 2, 1, 3));
            sub_141a31e90(a1, v21, (v25 & 0x40) >> 6, (v25 & 2) >> 1, (v25 & 0x20) >> 5, v25 >> 7, ((uint64_t)(local_78)));
            if (v20 == 0x4000) {
                sub_142bffcc0(a1);
            }
        } else {
            v26 = (struct class_1463245e0 *)sub_144f97130(224);
            if (v26 != NULL) {
                ((struct class_1463245e0 *)(v26))->ctor();
            }
            v27 = (void *)a1->f0x18_64;
            v28 = (struct s_140118360_2 *)VCALL(v27, 27)(v27);
            v26->f0x18_64 = ((uint64_t)(sub_141153a10(((void *)(a1->f0x18_64)), v28)));
            sub_14044dba0(v26);
            sub_14044dc50(v26);
            sub_14044dbd0(v26);
            v29 = (uint64_t)local_159 & 0xfffffffffffffff0;
            if (v29 != 0) {
                *(ptr_u *)v29 = v26;
            }
            v30 = *(v256_u *)local_188;
            v31 = *(v256_u *)&local_159[129];
            *(ptr_u *)&local_159[65] = (void *)sub_142673500;
            *(ptr_u *)&local_159[73] = (void *)sub_1401167b0;
            *(uint64_u *)local_78 = v29;
            *(ptr_u *)&local_78[8] = (void *)sub_142673500;
            *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_159[81] = (void *)sub_140004380;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v31, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_sgt64x4(v30, v256(0, 0, 0, 0))));
            v33 = v_shuffle64x4(v32, v32, 0, 2, 1, 3);
            v34 = movemask32x8(v_shuffle64x4(v33, v33, 0, 2, 1, 3));
            sub_141a31e90(a1, v21, (v34 & 0x40) >> 6, (v34 & 2) >> 1, (v34 & 0x20) >> 5, v34 >> 7, ((uint64_t)(local_78)));
        }
        v35 = *(uint64_u *)&local_159[81];
        if (v35 != 0) {
            ((fn_t)v35)((uint64_t)local_159 & 0xfffffffffffffff0);
        }
        v36 = *(v256_u *)local_188;
        v37 = *(v256_u *)&local_159[161];
        v38 = trunc128_256(v37);
        v39 = extract128_256(v37, 128);
        v11 = trunc128_256(v36);
        v6 = extract128_256(v36, 128);
    } else {
        v38 = trunc128_256(v19);
        v39 = extract128_256(v19, 128);
    }
    v40 = v_truncsats32to16x8(v_eq64x4(concat256_128(v39, v38), v256(0, 0, 0, 0)));
    v41 = concat256_128(v40, v40);
    if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128)) & 1) == 0) {
        sub_14185d820(a1);
        v42 = *(v256_u *)local_188;
        v38 = trunc128_256(*(v256_u *)&local_159[161]);
        v11 = trunc128_256(v42);
        v6 = extract128_256(v42, 128);
    }
    v43 = v_truncsats32to16x4(v_eq64x2(v38, 0));
    if (((uint8_t)v_truncsats32to16x4(((uint128_t)v43 << 64) | v43) & 1) == 0) {
        v44 = v_truncsats32to16x8(v_sgt64x4(concat256_128(v6, v11), v256(0, 0, 0, 0)));
        v45 = concat256_128(v44, v44);
        sub_14201e960(a1, (uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128)) >> 16) & 1);
        v46 = *(v256_u *)local_188;
        v11 = trunc128_256(v46);
        v6 = extract128_256(v46, 128);
    }
    if ((a2 >> 8) & 1) {
        sub_14311a120(a1);
        v47 = *(v256_u *)local_188;
        v11 = trunc128_256(v47);
        v6 = extract128_256(v47, 128);
    }
    v48 = *(v256_u *)&local_159[129];
    *(uint64_u *)&local_159[33] = 0;
    v49 = v_eq64x4(*(v256_u *)&local_159[97], v256(0, 0, 0, 0));
    *(ptr_u *)&local_159[97] = a1;
    v50 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v48, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_sgt64x4(concat256_128(v6, v11), v256(0, 0, 0, 0))));
    v51 = v_shuffle64x4(v50, v50, 0, 2, 1, 3);
    v52 = movemask32x8(v_shuffle64x4(v51, v51, 0, 2, 1, 3));
    v53 = (uint8_t)v52 & 0x10;
    v54 = ((uint8_t)v52 & 8) == 0;
    *(uint8_t *)&local_159[129] = v54;
    *(v256_u *)&local_159[193] = v49;
    *(uint128_t *)&local_159[17] = 0;
    *(uint32_u *)&local_159[42] = 0;
    *(uint16_u *)&local_159[46] = 0;
    *(uint8_t *)&local_159[48] = 1;
    *(uint32_u *)&local_159[49] = 0;
    *(uint8_t *)&local_159[53] = 0;
    *(uint32_u *)&local_159[54] = 0x1010101;
    *(uint16_u *)&local_159[58] = 257;
    *(uint32_u *)&local_159[60] = 0;
    *(uint8_t *)&local_159[41] = v54;
    ((void (*)(FD_ANYARGS))sub_145302dc0)(&local_159[25], a1,   &v55,   &v56);
    *(uint8_t *)&local_159[48] = (uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v49, v49, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1;
    *(uint32_u *)&local_159[33] = 3;
    *(uint8_t *)&local_159[49] = (uint8_t)v_truncsats32to16x4(((uint128_t)v12 << 64) | v12) & 1;
    if (v53 != 0) {
        *(uint8_t *)&local_159[43] = 1;
    }
    v57 = concat256_128(v_truncsats32to16x8(*(v256_u *)&local_159[193]), v_truncsats32to16x8(concat256_128(v55, v56)));
    v58 = *(v256_u *)&local_159[161];
    v59 = ((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 128)) >> 32) & 1) == 0;
    if (v59) {
        *(uint8_t *)&local_159[44] = 1;
        v60 = 1;
    } else {
        v60 = v53 >> 4;
    }
    v61 = trunc128_256(*(v256_u *)local_188);
    v62 = v_truncsats32to16x8(v_eq64x4(v58, v256(0, 0, 0, 0)));
    v63 = concat256_128(v62, v62);
    v64 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v58), 0));
    v65 = v_truncsats32to16x4(((uint128_t)v64 << 64) | v64);
    v66 = (uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128)) >> 16) & 1;
    v67 = v66 == 0;
    if (v67) {
        *(uint8_t *)&local_159[42] = 1;
        *(uint8_t *)&local_159[46] = 1;
        if (((uint8_t)(v65 >> 16) & 1) != 0) {
            v68 = v_truncsats32to16x4(v_sgt64x2(v61, 0));
            sub_141c2afe0(((struct s_141733170_1 *)(&local_168)), (uint8_t)(v_truncsats32to16x4(((uint128_t)v68 << 64) | v68) >> 16) & 1);
        } else {
            *(uint8_t *)&local_159[45] = 1;
            v69 = v_truncsats32to16x4(v_sgt64x2(v61, 0));
            sub_141c2afe0(((struct s_141733170_1 *)(&local_168)), (uint8_t)(v_truncsats32to16x4(((uint128_t)v69 << 64) | v69) >> 16) & 1);
        }
    } else if (((uint8_t)(v65 >> 16) & 1) == 0) {
        *(uint8_t *)&local_159[45] = 1;
        v70 = v_truncsats32to16x4(v_sgt64x2(v61, 0));
        sub_141c2afe0(((struct s_141733170_1 *)(&local_168)), (uint8_t)(v_truncsats32to16x4(((uint128_t)v70 << 64) | v70) >> 16) & 1);
    } else if (v60 != 0) {
        v71 = v_truncsats32to16x4(v_sgt64x2(v61, 0));
        sub_141c2afe0(((struct s_141733170_1 *)(&local_168)), (uint8_t)(v_truncsats32to16x4(((uint128_t)v71 << 64) | v71) >> 16) & 1);
    }
    v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_159[25]));
    if (v72 != NULL) {
        sub_1450cb0e0(v72, &local_159[25]);
    }
    v73 = *(uint8_t *)&local_159[129];
    v74 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_159[97]));
    *(uint128_t *)&local_159[17] = 0;
    *(uint64_u *)&local_159[33] = 0;
    *(uint32_u *)&local_159[42] = 0;
    *(uint16_u *)&local_159[46] = 0;
    *(uint8_t *)&local_159[48] = 1;
    *(uint32_u *)&local_159[49] = 0;
    *(uint8_t *)&local_159[53] = 0;
    *(uint32_u *)&local_159[54] = 0x1010101;
    *(uint16_u *)&local_159[58] = 257;
    *(uint32_u *)&local_159[60] = 0;
    *(uint8_t *)&local_159[41] = v73;
    sub_145302dc0(&local_159[25], v74);
    *(uint8_t *)&local_159[55] = ((uint8_t)a2 & 0x40) == 0;
    *(uint8_t *)&local_159[59] = !((a2 >> 9) & 1);
    *(uint32_u *)&local_159[33] = 3;
    *(uint8_t *)&local_159[60] = (uint8_t)(a2 >> 33) & 1;
    *(uint8_t *)&local_159[58] = 1;
    *(uint8_t *)&local_159[56] = ((uint8_t)a2 >> 4) & 1;
    *(uint8_t *)&local_159[57] = ((uint8_t)a2 >> 5) & 1;
    *(uint16_u *)&local_159[53] = 256;
    v75 = (uint8_t)a2 & 8;
    if (v75 != 0) {
        *(uint8_t *)&local_159[51] = 1;
        *(uint8_t *)&local_159[63] = 1;
    }
    if (v59) {
        v76 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_159[97]));
        *(uint8_t *)&local_159[52] = 1;
        *(uint8_t *)&local_159[58] = 1;
        *(uint8_t *)&local_159[54] = 0;
        if (v66 != 0) {
            sub_1409aa770(((struct s_1409aa530_1 *)(&local_168)));
        } else {
            *(uint8_t *)&local_159[53] = 1;
            sub_1409aa770(((struct s_1409aa530_1 *)(&local_168)));
        }
    } else {
        v76 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_159[97]));
        if (v67) {
            *(uint8_t *)&local_159[53] = 1;
            sub_1409aa770(((struct s_1409aa530_1 *)(&local_168)));
        } else if (v75 != 0) {
            sub_1409aa770(((struct s_1409aa530_1 *)(&local_168)));
        }
    }
    v77 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_159[25]));
    if (v77 != NULL) {
        sub_1450cb0e0(v77, &local_159[25]);
    }
    sub_142035d10(v76);
    return;
}
