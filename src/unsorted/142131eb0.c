#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142131eb0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14031ff90.h"
#include "unsorted/1420c2460.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/1452b3770.h"

int32_t sub_142131eb0(struct s_144db7a60_0 *a1, struct s_142131eb0_1 *a2, void *a3)
{
    uint32_t v1, v33, v34, v38, v39, v42, v43, v45, v46, v50, v51, v53, v57, v58, v60, v63, v64, v66,
        v70;
    struct s_142131eb0_34 *v2;
    struct s_142131eb0_35 *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v36, v37, v41, v44, v47, v49, v52, v54, v56, v59, v61, v62,
        v65, v67, v69;
    uint128_t v14;
    uint64_t v32, v40, v48, v55, v68;
    bool v35;
    float v71, v72;

    *(uint8_t *)a3 = 1;
    v1 = *(uint32_u *)(sub_144db7a60(a1) + 156);
    v2 = *(ptr_u *)(sub_144d9f7c0(v1) + 7856);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x68_64 == 0) {
        return 0;
    }
    v3 = (struct s_142131eb0_35 *)sub_1452b3770(v2, 1, 1, 1);
    if (v3 == NULL || v3->f0x5c_8 != 1) {
        return 0;
    }
    v4 = a2->f0x61_8 & 0xbf;
    v5 = (a2->f0x60_8 & 0xfb) | (v3->f0x72_8 << 2);
    a2->f0x60_8 = v5;
    v6 = (v5 & 0x7f) | (v3->f0x73_8 << 7);
    a2->f0x60_8 = v6;
    v7 = v3->f0x74_8;
    v8 = (v6 & 0xfe) | v7;
    a2->f0x60_8 = v8;
    v9 = (v8 & 0xfd) | (v3->f0x75_8 << 1);
    a2->f0x60_8 = v9;
    v10 = v4 | (v3->f0x76_8 << 6);
    a2->f0x61_8 = v10;
    v11 = (v10 & 0xfe) | v3->f0x77_8;
    a2->f0x61_8 = v11;
    v12 = (v9 & 0xdf) | (v3->f0x7c_8 << 5);
    a2->f0x60_8 = v12;
    v13 = (v11 & 0xfd) | (v3->f0xa8_8 << 1);
    a2->f0x61_8 = v13;
    a2->f0x38_32 = v3->f0x80_32;
    v14 = *(uint128_u *)((void *)v3 + 132);
    *(uint128_u *)((void *)a2 + 32) = v_shuffle64x2(v14, v14, 1, 0);
    *(uint128_u *)((void *)a2 + 64) = *(uint128_u *)((void *)v3 + 152);
    v15 = (v12 & 0xf7) | (v3->f0x60_8 << 3);
    a2->f0x60_8 = v15;
    v16 = (a2->f0x62_8 & 0x7f) | (v3->f0x61_8 << 7);
    a2->f0x62_8 = v16;
    v17 = (a2->f0x63_8 & 0xfd) | (v3->f0x62_8 << 1);
    a2->f0x63_8 = v17;
    v18 = (v17 & 0xf7) | (v3->f0x63_8 << 3);
    a2->f0x63_8 = v18;
    v19 = (v18 & 0xdf) | (v3->f0x64_8 << 5);
    a2->f0x63_8 = v19;
    v20 = (v13 & 0xef) | (v3->f0x65_8 << 4);
    a2->f0x61_8 = v20;
    v21 = (v16 & 0xfe) | v3->f0x66_8;
    a2->f0x62_8 = v21;
    v22 = (a2->f0x64_8 & 0xef) | (v3->f0x67_8 << 4);
    a2->f0x64_8 = v22;
    v23 = (v21 & 0xf7) | (v3->f0x68_8 << 3);
    a2->f0x62_8 = v23;
    v24 = (v15 & 0xef) | (v3->f0x69_8 << 4);
    a2->f0x60_8 = v24;
    v25 = (v24 & 0xbf) | (v3->f0x69_8 << 6);
    a2->f0x60_8 = v25;
    v26 = (v19 & 0xfe) | v3->f0x6a_8;
    a2->f0x63_8 = v26;
    v27 = (v26 & 0xfb) | (v3->f0x6b_8 << 2);
    a2->f0x63_8 = v27;
    v28 = (v27 & 0xef) | (v3->f0x6c_8 << 4);
    a2->f0x63_8 = v28;
    a2->f0x63_8 = (v28 & 0xbf) | (v3->f0x6d_8 << 6);
    a2->f0x61_8 = (v20 & 0xdf) | (v3->f0x6e_8 << 5);
    v29 = (v23 & 0xfd) | (v3->f0x6f_8 << 1);
    a2->f0x62_8 = v29;
    a2->f0x64_8 = (v22 & 0xdf) | (v3->f0x70_8 << 5);
    v30 = (v29 & 0xef) | (v3->f0x71_8 << 4);
    a2->f0x62_8 = v30;
    if (v7 != 0) {
        v31 = v25 | 1;
        a2->f0x60_8 = v31;
        v32 = *(uint32_u *)&g_147c24d48;
        v33 = (__clobbered_rcx & 0xffffffffffffff00) | v31;
    } else {
        v34 = *(uint32_u *)&g_147c24d48;
        v35 = (*(uint32_u *)((void *)v2 + ((uint64_t)(v34 >> 5) << 2) + 136) >> (v34 & 0x1f)) & 1;
        v36 = (v25 & 0xfe) | v35;
        v33 = (__clobbered_rcx & 0xffffffffffffff00) | v36;
        a2->f0x60_8 = v36;
        if (!v35) {
            v37 = 0;
            v32 = v34;
            goto L_b7;
        }
        v32 = v34;
    }
    v38 = v32 + 1;
    v39 = *(uint32_u *)((void *)v2 + ((uint64_t)(v38 >> 5) << 2) + 136);
    v37 = !((v39 >> (v38 & 0x1f)) & 1);
L_b7:
    v40 = v33;
    v41 = ((uint8_t)v33 & 0xfe) | v37;
    a2->f0x60_8 = v41;
    if (((uint8_t)v33 & 2) != 0 || (v42 = v32 + 2, (*(uint32_u *)((void *)v2 + ((uint64_t)(v42 >> 5) << 2) + 136) >> (v42 & 0x1f)) & 1)) {
        v43 = v32 + 3;
        v44 = v41 | 2;
        a2->f0x60_8 = v44;
        v45 = *(uint32_u *)((void *)v2 + ((uint64_t)(v43 >> 5) << 2) + 136);
        v46 = (v40 & 0xffffffffffffff00) | v44;
        v47 = !((v45 >> (v43 & 0x1f)) & 1) << 1;
    } else {
        v46 = (v40 & 0xffffffffffffff00) | v41;
        v47 = 0;
    }
    v48 = v46;
    v49 = ((uint8_t)v46 & 0xfd) | v47;
    a2->f0x60_8 = v49;
    if (((uint8_t)v46 & 4) != 0 || (v50 = v32 + 4, (*(uint32_u *)((void *)v2 + ((uint64_t)(v50 >> 5) << 2) + 136) >> (v50 & 0x1f)) & 1)) {
        v51 = v32 + 5;
        v52 = v49 | 4;
        a2->f0x60_8 = v52;
        v53 = (v48 & 0xffffffffffffff00) | v52;
        v54 = !((*(uint32_u *)((void *)v2 + ((uint64_t)(v51 >> 5) << 2) + 136) >> (v51 & 0x1f)) & 1) << 2;
    } else {
        v53 = (v48 & 0xffffffffffffff00) | v49;
        v54 = 0;
    }
    v55 = v53;
    v56 = ((uint8_t)v53 & 0xfb) | v54;
    a2->f0x60_8 = v56;
    if ((int8_t)v53 < 0 || (v57 = v32 + 6, (*(uint32_u *)((void *)v2 + ((uint64_t)(v57 >> 5) << 2) + 136) >> (v57 & 0x1f)) & 1)) {
        v58 = v32 + 7;
        v59 = v56 | 0x80;
        a2->f0x60_8 = v59;
        v60 = (v55 & 0xffffffffffffff00) | v59;
        v61 = !((*(uint32_u *)((void *)v2 + ((uint64_t)(v58 >> 5) << 2) + 136) >> (v58 & 0x1f)) & 1) << 7;
    } else {
        v60 = (v55 & 0xffffffffffffff00) | v56;
        v61 = 0;
    }
    v62 = ((uint8_t)v60 & 0x7f) | v61;
    a2->f0x60_8 = v62;
    if (((uint8_t)v60 & 0x20) != 0 || (v63 = v32 + 8, (*(uint32_u *)((void *)v2 + ((uint64_t)(v63 >> 5) << 2) + 136) >> (v63 & 0x1f)) & 1)) {
        v64 = (uint32_t)v32 + 9;
        v65 = v62 | 0x20;
        a2->f0x60_8 = v65;
        v66 = *(uint32_u *)((void *)v2 + ((uint64_t)(v64 >> 5) << 2) + 136);
        v67 = v65;
        v68 = ((uint64_t)v66 & 0xffffffffffffff00) | (uint8_t)(!((v66 >> (v64 & 0x1f)) & 1) << 5);
    } else {
        v67 = v62;
        v68 = 0;
    }
    v69 = (v67 & 0xdf) | (uint8_t)v68;
    v70 = (v68 & 0xffffffffffffff00) | 1;
    a2->f0x60_8 = v69;
    if (v3->f0x7d_8 != 1 || (v67 & 2) == 0) {
        return v70;
    }
    v71 = v2->f0x3d0_f32 - v2->f0x3bc_f32;
    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v71) ^ u128(0x8000000080000000, 0x8000000080000000))), v71) > 0.7853982f)) {
        return v70;
    }
    if ((v67 & 0x18) != 0) {
        a2->f0x62_8 = ((v67 >> 3) & 3) | v30;
    }
    a2->f0x60_8 = v69 & 0x7b;
    v72 = v3->f0x94_f32;
    if (v72 >= 0.0f) {
        a2->f0x38_f32 = v72;
        a2->f0x24_f32 = v72;
    }
    *(uint8_t *)a3 = 0;
    return v70;
}
