#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b6840.h"
#include "unsorted/140001000.h"
#include "unsorted/1400637d0.h"
#include "unsorted/14026cc00.h"
#include "unsorted/14026cce0.h"

int32_t sub_1454b6840(void *a1)
{
    uint32_t v1, v2, v7, v8, v11, v14, v15, v17;
    void *v3, *v12, *v19, *v68;
    uint64_t v4, v5, v9, v10, v16, v26, v69, v70, v71;
    struct s_1454b6840_32 *v6;
    struct s_1454b6840_33 *v13;
    v256_t v18, v29, v30, v31, v32, v33, v34, v35, v36, v37, v40, v43, v46, v49, v52, v53, v56, v57, v60,
        v61, v64, v65;
    uint128_t v20, v21, v22, v23, v24, v25, v27, v28, v38, v39, v41, v42, v44, v45, v47, v48, v50, v51,
        v54, v55, v58, v59, v62, v63, v66, v67;

    v1 = *(uint32_u *)&g_149df780c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_149df7810;
        if (a1 == NULL) {
            v4 = 0;
            v2 = 0;
            do {
                v5 = v4 + 20;
                v2 = v2 + (*(uint32_u *)(v3 + v4 + 4) == 0x1ffff);
                v4 = v5;
            } while (((uint64_t)v1 << 2) + ((uint64_t)v1 << 4) != v4);
        } else {
            v6 = *(ptr_u *)&g_14ab7f648;
            v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            v9 = 0;
            v2 = 0;
            do {
                v10 = v9 + 20;
                v2 = v2 + (*(uint32_u *)(v3 + v9 + 4) == v8);
                v9 = v10;
            } while (((uint64_t)v1 << 2) + ((uint64_t)v1 << 4) != v9);
        }
    }
    v11 = *(uint32_u *)&g_149df781c;
    if (v11 == 0) {
        return v2;
    }
    v12 = *(ptr_u *)&g_149df7820;
    if (a1 != NULL) {
        v13 = *(ptr_u *)&g_14ab7f648;
        v14 = (uint32_t)(((uint64_t)a1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        if (v11 < 33) {
            v16 = 0;
        } else {
            v17 = v11 & 0x1f;
            v16 = v11 - (v17 != 0 ? (uint64_t)v17 : 32);
            v18 = v_shuffle32x8(zext256_32(v15), zext256_32(v15), 0, 0, 0, 0, 0, 0, 0, 0);
            v19 = v12 + 580;
            v20 = v2;
            v21 = 0;
            v22 = 0;
            v23 = 0;
            v24 = 0;
            v25 = 0;
            v26 = v16;
            v27 = 0;
            v28 = 0;
            do {
                v29 = *(v256_u *)(v19 - 480);
                v30 = v_shuffle32x8(v_shuffle128x2(v29, *(v256_u *)(v19 - 512), 2, 0), v29, 0, 1, 2, 3, 4, 5, 14, 15);
                v31 = *(v256_u *)(v19 - 288);
                v32 = v_shuffle32x8(v_shuffle128x2(v31, *(v256_u *)(v19 - 320), 2, 0), v31, 0, 1, 2, 3, 4, 5, 14, 15);
                v33 = *(v256_u *)(v19 - 96);
                v34 = v_shuffle32x8(v_shuffle128x2(v33, *(v256_u *)(v19 - 128), 2, 0), v33, 0, 1, 2, 3, 4, 5, 14, 15);
                v35 = *(v256_u *)(v19 + 96);
                v36 = v_shuffle32x8(v_shuffle128x2(v35, *(v256_u *)(v19 + 64), 2, 0), v35, 0, 1, 2, 3, 4, 5, 14, 15);
                v37 = v_shuffle32x8(*(v256_u *)(v19 - 576), *(v256_u *)(v19 - 544), 0, 1, 2, 3, 12, 13, 6, 7);
                __unknown("unlifted vpermd",   u128(0x4, 0x600000000),   trunc128_256(v37),   0,   extract128_256(v37, 128),   &v38,   &v39);
                v40 = v_shuffle32x8(*(v256_u *)(v19 - 384), *(v256_u *)(v19 - 352), 0, 1, 2, 3, 12, 13, 6, 7);
                __unknown("unlifted vpermd",   u128(0x4, 0x600000000),   trunc128_256(v40),   0,   extract128_256(v40, 128),   &v41,   &v42);
                v43 = v_shuffle32x8(*(v256_u *)(v19 - 192), *(v256_u *)(v19 - 160), 0, 1, 2, 3, 12, 13, 6, 7);
                __unknown("unlifted vpermd",   u128(0x4, 0x600000000),   trunc128_256(v43),   0,   extract128_256(v43, 128),   &v44,   &v45);
                v46 = v_shuffle32x8(*(v256_u *)v19, *(v256_u *)(v19 + 32), 0, 1, 2, 3, 12, 13, 6, 7);
                __unknown("unlifted vpermd",   u128(0x4, 0x600000000),   trunc128_256(v46),   0,   extract128_256(v46, 128),   &v47,   &v48);
                v49 = v_shuffle32x8(*(v256_u *)(v19 - 416), *(v256_u *)(v19 - 448), 0, 1, 2, 3, 12, 13, 14, 15);
                __unknown("unlifted vpermd",   u128(0x200000004, 0x200000004),   trunc128_256(v49),   u128(0x200000004, 0x200000004),   extract128_256(v49, 128),   &v50,   &v51);
                v52 = v_sub32x8(concat256_128(v21, v20), v_eq32x8(v_shuffle32x8(v_shuffle32x8(concat256_128(v38, v39), v_shuffle32x8(v30, v30, 0, 2, 2, 2, 4, 6, 6, 6), 0, 1, 2, 11, 12, 13, 14, 15), concat256_128(v50, v51), 0, 1, 2, 3, 4, 5, 14, 15), v18));
                v53 = v_shuffle32x8(*(v256_u *)(v19 - 224), *(v256_u *)(v19 - 256), 0, 1, 2, 3, 12, 13, 14, 15);
                __unknown("unlifted vpermd",   u128(0x200000004, 0x200000004),   trunc128_256(v53),   u128(0x200000004, 0x200000004),   extract128_256(v53, 128),   &v54,   &v55);
                v56 = v_sub32x8(concat256_128(v23, v22), v_eq32x8(v_shuffle32x8(v_shuffle32x8(concat256_128(v41, v42), v_shuffle32x8(v32, v32, 0, 2, 2, 2, 4, 6, 6, 6), 0, 1, 2, 11, 12, 13, 14, 15), concat256_128(v54, v55), 0, 1, 2, 3, 4, 5, 14, 15), v18));
                v57 = v_shuffle32x8(*(v256_u *)(v19 - 32), *(v256_u *)(v19 - 64), 0, 1, 2, 3, 12, 13, 14, 15);
                __unknown("unlifted vpermd",   u128(0x200000004, 0x200000004),   trunc128_256(v57),   u128(0x200000004, 0x200000004),   extract128_256(v57, 128),   &v58,   &v59);
                v60 = v_sub32x8(concat256_128(v25, v24), v_eq32x8(v_shuffle32x8(v_shuffle32x8(concat256_128(v44, v45), v_shuffle32x8(v34, v34, 0, 2, 2, 2, 4, 6, 6, 6), 0, 1, 2, 11, 12, 13, 14, 15), concat256_128(v58, v59), 0, 1, 2, 3, 4, 5, 14, 15), v18));
                v61 = v_shuffle32x8(*(v256_u *)(v19 + 160), *(v256_u *)(v19 + 128), 0, 1, 2, 3, 12, 13, 14, 15);
                __unknown("unlifted vpermd",   u128(0x200000004, 0x200000004),   trunc128_256(v61),   u128(0x200000004, 0x200000004),   extract128_256(v61, 128),   &v62,   &v63);
                v64 = v_sub32x8(concat256_128(v28, v27), v_eq32x8(v_shuffle32x8(v_shuffle32x8(concat256_128(v47, v48), v_shuffle32x8(v36, v36, 0, 2, 2, 2, 4, 6, 6, 6), 0, 1, 2, 11, 12, 13, 14, 15), concat256_128(v62, v63), 0, 1, 2, 3, 4, 5, 14, 15), v18));
                v19 = v19 + 768;
                v20 = trunc128_256(v52);
                v21 = extract128_256(v52, 128);
                v22 = trunc128_256(v56);
                v23 = extract128_256(v56, 128);
                v24 = trunc128_256(v60);
                v25 = extract128_256(v60, 128);
                v26 = v26 - 32;
                v27 = trunc128_256(v64);
                v28 = extract128_256(v64, 128);
            } while (v26 != 0);
            v65 = v_add32x8(v_add32x8(v64, v60), v_add32x8(v56, v52));
            v66 = v_add32x4(v_shuffle32x4(extract128_256(v65, 128), trunc128_256(v65), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v65, 128), trunc128_256(v65), 1, 3, 5, 7));
            v67 = v_add32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v2 = v_add32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        }
        v68 = v12 + v16 * 24 + 4;
        v69 = v11 - v16;
        for (;;) {
            v2 = v2 + (*(uint32_u *)v68 == v15);
            if (v69 == 1) {
                return v2;
            }
            v68 = v68 + 24;
            v69 = v69 - 1;
        }
    }
    v70 = 0;
    do {
        v71 = v70 + 24;
        v2 = v2 + (*(uint32_u *)(v12 + v70 + 4) == 0x1ffff);
        v70 = v71;
    } while (((uint64_t)v11 << 3) + ((uint64_t)v11 << 4) != v70);
    return v2;
}
