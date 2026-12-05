#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454328a0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140688af0.h"
#include "unsorted/1407b4fc0.h"
#include "unsorted/140981a50.h"
#include "unsorted/140cce4b0.h"

int32_t sub_1454328a0(struct s_1454328a0_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v13, v45;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v60, v62;
    void *v10, *v40, *v41, *v71;
    uint64_t v14, v42, v43, v44, v46, v47, v48, v49, v50, v51, v54, v56;
    v256_t v52, v55, v61, v63;
    float v53, v57, v58, v59, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v75, v76;
    uint8_t local_9a8[432];
    uint8_t local_7f8[1600];

    v1 = *(uint8_t *)&g_1484dda00;
    *(uint64_u *)&local_9a8[48] = 0;
    *(uint128_t *)&local_9a8[32] = 0;
    *(v256_u *)&local_9a8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9a8[64] = v256(0, 0, 0, 0);
    if ((~v1 & 0x30) != 0) {
        return 0;
    }
    v2 = *(uint32_u *)(g_1484dc9c0 + (int64_t)*(int32_u *)&g_148527a90 * 13152 + ((int64_t)*(int32_u *)&g_1484ddbdc << 2) + 0x615c);
    memcpy(local_7f8, a1, 1840);
    sub_140981a50(local_7f8, v2);
    v3 = *(uint32_u *)&g_1484dc994;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint128_t *)&local_7f8[1504];
    v5 = *(uint128_t *)&local_7f8[1520];
    v6 = *(uint128_t *)&local_7f8[1472];
    v7 = *(uint128_t *)&local_7f8[1488];
    v8 = *(uint128_t *)&local_7f8[1552];
    v9 = *(uint128_t *)&local_7f8[1568];
    v10 = (void *)(*(uint64_u *)&g_1484dc998 + 16);
    *(uint128_t *)&local_9a8[272] = *(uint128_t *)&local_7f8[1584];
    *(uint128_t *)&local_9a8[352] = v4;
    *(uint128_t *)&local_9a8[336] = v5;
    v11 = *(uint128_t *)&local_7f8[1536];
    *(uint128_t *)&local_9a8[288] = v9;
    *(uint128_t *)&local_9a8[304] = v8;
    *(uint128_t *)&local_9a8[368] = v7;
    *(uint128_t *)&local_9a8[384] = v6;
    *(uint128_t *)&local_9a8[208] = v_fcmp_olt32x4(v4, 0);
    *(uint128_t *)&local_9a8[256] = v_fcmp_olt32x4(v9, 0);
    *(uint128_t *)&local_9a8[240] = v_fcmp_olt32x4(v8, 0);
    *(uint128_t *)&local_9a8[192] = v_fcmp_olt32x4(v7, 0);
    *(uint128_t *)&local_9a8[176] = v_fcmp_olt32x4(v6, 0);
    v12 = *(uint128_t *)&local_9a8[208];
    *(uint128_t *)&local_9a8[320] = v11;
    *(uint128_t *)&local_9a8[224] = v_fcmp_olt32x4(v11, 0);
    v13 = 0;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(v10 - 16);
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = *(uint32_u *)v10;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = *(uint128_t *)&local_9a8[224];
        v20 = *(uint32_u *)(v10 - 12);
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = *(uint32_u *)(v10 + 4);
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = *(uint128_t *)&local_9a8[240];
        v25 = *(uint128_t *)&local_9a8[176];
        v26 = *(uint128_t *)&local_9a8[192];
        v27 = *(uint32_u *)(v10 - 8);
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = *(uint32_u *)(v10 + 8);
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = *(uint128_t *)&local_9a8[256];
        v32 = *(uint128_t *)&local_9a8[352];
        v33 = *(uint128_t *)&local_9a8[304];
        *(uint128_t *)&local_9a8[416] = v_select32x4(v19, v16, v18);
        v34 = *(uint128_t *)&local_9a8[368];
        *(uint128_t *)&local_9a8[400] = v_select32x4(v24, v21, v23);
        v35 = *(uint128_t *)&local_9a8[336];
        v36 = *(uint128_t *)&local_9a8[384];
        v37 = *(uint128_t *)&local_9a8[272];
        v38 = *(uint128_t *)&local_9a8[288];
        v39 = *(uint128_t *)&local_9a8[320];
        if ((((int32_t)v13 < 3) & ((((v_fcmp_olt32x4(v_fmuladd32x4(v39, v_select32x4(v19, v18, v16), v_fmuladd32x4(v33, v_select32x4(v24, v23, v21), v_fmuladd32x4(v38, v_select32x4(v31, v30, v28), v37))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v36, v_select32x4(v25, v18, v16), v_fmuladd32x4(v34, v_select32x4(v26, v23, v21), v_fmuladd32x4(v32, v_select32x4(v12, v30, v28), v35))), 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | (((v_fcmp_olt32x4(v_fmuladd32x4(v39, *(uint128_u *)&local_9a8[416], v_fmuladd32x4(v33, *(uint128_u *)&local_9a8[400], v_fmuladd32x4(v38, v_select32x4(v31, v28, v30), v37))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v36, v_select32x4(v25, v16, v18), v_fmuladd32x4(v34, v_select32x4(v26, v21, v23), v_fmuladd32x4(v32, v_select32x4(v12, v28, v30), v35))), 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0))) == 1) {
            *(uint32_u *)(local_9a8 + ((int64_t)(int32_t)v13 << 2) + 164) = v14;
            v13 = v13 + 1;
        }
        v14 = v14 + 1;
        v10 = v10 + 32;
    } while (v3 != v14);
    if (v13 == 0) {
        return 0;
    }
    if ((v13 == 0) | ((v13 >> 31) & 1)) {
        return v13;
    }
    v40 = *(ptr_u *)&g_1484dc9a8;
    v41 = *(ptr_u *)&g_1484dc9b8;
    v42 = v13;
    v43 = 0;
    do {
        v44 = (uint64_t)local_9a8 + v43;
        v45 = *(uint32_u *)(v44 + 164);
        v46 = (uint64_t)local_9a8 + (v43 << 3);
        *(uint64_u *)(v46 + 64) = *(uint64_u *)(v40 + ((uint64_t)(v45 * 5) << 3));
        v47 = (uint64_t)v45 * 5;
        *(uint64_u *)(v46 + 72) = *(uint64_u *)(v40 + ((uint64_t)(uint32_t)(v47 + 1) << 3));
        *(uint64_u *)(v46 + 80) = *(uint64_u *)(v40 + ((uint64_t)(uint32_t)(v47 + 2) << 3));
        *(uint64_u *)(v46 + 88) = *(uint64_u *)(v40 + ((uint64_t)(uint32_t)(v47 + 3) << 3));
        *(uint64_u *)(local_9a8 + (v43 << 1) + 32) = *(uint64_u *)(v40 + ((uint64_t)(uint32_t)(v47 + 4) << 3));
        *(uint32_u *)(v44 + 432) = *(uint32_u *)(v41 + ((uint64_t)v45 << 2));
        v43 = v43 + 4;
    } while (v42 << 2 != v43);
    v48 = 0;
    v49 = (uint64_t)local_7f8;
    do {
        v50 = (uint64_t)local_9a8 + (v48 << 2);
        v51 = v50 + 64;
        v52 = zext256_64(a1->f0xf0_64);
        v53 = *(float_u *)(v50 + 84);
        v54 = v50 + 80;
        v55 = zext256_32(*(uint32_u *)v54);
        v56 = (uint64_t)local_9a8 + v48;
        v57 = *(float_u *)(v56 + 32);
        v58 = *(float_u *)(v56 + 36);
        v59 = v53 - *(float_u *)(v50 + 76);
        v60 = v_fsub32x4(trunc128_256(v_shuffle32x8(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0)), *(uint128_u *)v51);
        v61 = zext256_32(*(uint32_u *)(v50 + 88));
        v62 = v_fsub32x4(trunc128_256(v_shuffle32x8(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0)), *(uint128_u *)v54);
        v63 = v_fsub32x8(*(v256_u *)v51, v_shuffle64x4(v52, v52, 0, 0, 0, 0));
        v64 = a1->f0xf8_f32;
        v65 = *(float_u *)(v50 + 92) - v53;
        *(v256_u *)v51 = v63;
        v66 = as_f32((uint32_t)v_shuffle32x4(trunc128_256(v63), trunc128_256(v63), 1, 1, 3, 3));
        v67 = as_f32((uint32_t)v_shuffle32x4(trunc128_256(v63), trunc128_256(v63), 3, 3, 7, 7));
        v68 = v67 - v66;
        v69 = as_f32((uint32_t)v_shuffle64x2(trunc128_256(v63), trunc128_256(v63), 1, 2));
        v70 = v69 - as_f32(trunc32_256(v63));
        v71 = a2 + (v48 << 3);
        *(float_u *)v71 = v68;
        v72 = as_f32((uint32_t)v_shuffle64x2(v60, v60, 1, 2));
        *(uint32_u *)(v71 + 4) = as_u32(v70) ^ 0x80000000;
        *(float_u *)(v71 + 8) = f32_fma(v66, v70, -(v68 * as_f32(trunc32_256(v63))));
        *(float_u *)(v71 + 16) = v59;
        *(uint32_u *)(v71 + 20) = as_u32(v72) ^ 0x80000000;
        *(float_u *)(v71 + 24) = f32_fma(v72, v67, -(v59 * v69));
        *(float_u *)(v71 + 32) = v65;
        *(uint32_u *)(v71 + 36) = (uint32_t)v62 ^ 0x80000000;
        v73 = as_f32((uint32_t)v_shuffle32x4(extract128_256(v63, 128), extract128_256(v63, 128), 3, 3, 7, 7));
        v74 = v66 - v73;
        v75 = as_f32((uint32_t)v_shuffle64x2(extract128_256(v63, 128), extract128_256(v63, 128), 1, 2));
        v76 = as_f32(trunc32_256(v63)) - v75;
        *(float_u *)(v71 + 40) = f32_fma(-v65, as_f32(extract32_256(v63, 128)), as_f32(extract32_256(v_shuffle32x8(v63, v63, 1, 1, 3, 3, 5, 5, 7, 7), 128)) * as_f32((uint32_t)v62));
        *(float_u *)(v71 + 48) = v74;
        *(uint32_u *)(v71 + 52) = as_u32(v76) ^ 0x80000000;
        *(float_u *)(v71 + 56) = f32_fma(v76, v73, -(v74 * v75));
        *(uint32_u *)(v71 + 60) = 0;
        *(float_u *)(v71 + 12) = v57 - v64;
        *(float_u *)(v71 + 28) = v58 - v64;
        *(uint32_u *)(v71 + 44) = *(uint32_u *)v49;
        v48 = v48 + 8;
        v49 = v49 + 4;
    } while (v42 << 3 != v48);
    return v13;
}
