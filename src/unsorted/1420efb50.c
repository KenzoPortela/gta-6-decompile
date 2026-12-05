#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420efb50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14077edd0.h"
#include "unsorted/144438c00.h"
#include "unsorted/1453c1f30.h"
#include "unsorted/1453c1f50.h"

void sub_1420efb50(struct s_1420efb50_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2, v7, v12, v17, v24, v31, v34, v41, v48, v58, v68, v74, v77;
    uint64_t v3, v4, v5, v6, v8, v9, v10, v11, v14, v15, v16, v18, v19, v25, v26, v27, v33, v35, v36,
        v37, v42, v43, v44, v49, v50, v51, v59, v60, v61, v69, v70, v71, v76, v78, v79, v80;
    struct s_1420efb50_32 *v13, *v32, *v75;
    void *v20, *v21, *v28, *v30, *v38, *v40, *v45, *v47, *v52, *v57, *v62, *v67, *v72, *v81;
    v256_t v22, v23, v73, v82;
    uint128_t v29, v39, v46, v53, v54, v55, v56, v63, v64, v65, v66;
    uint64_t local_30;

    memcpy(a2, (void *)a1 + 48, 144);
    local_30 = sub_1453c1f50(a2);
    v1 = a1->f0xd0_32;
    if (v1 != 12) {
        if (v1 > 11) {
            return;
        }
        switch ((uint64_t)v1) {
        case 0:
            v2 = a1->f0xe8_8;
            if (v2 != 0) {
                v3 = a1->f0xc0_64 + 48;
                v4 = 0;
                do {
                    v5 = sub_1407815b0(&local_30);
                    v6 = v4 + 80;
                    *(v256_u *)v5 = *(v256_u *)(v3 + v4);
                    v4 = v6;
                } while ((uint64_t)((uint32_t)v2 << 4) * 5 != v4);
            }
            break;
        case 1:
            v7 = a1->f0xe8_8;
            if (v7 != 0) {
                v8 = a1->f0xc0_64 + 48;
                v9 = 0;
                do {
                    v10 = sub_1407815b0(&local_30);
                    v11 = v9 + 80;
                    *(v256_u *)v10 = *(v256_u *)(v8 + v9);
                    v9 = v11;
                } while ((uint64_t)((uint32_t)v7 << 4) * 5 != v9);
            }
            break;
        case 2:
            v12 = a1->f0xe8_8;
            if (v12 != 0) {
                v13 = (struct s_1420efb50_32 *)a1->f0xc0_64;
                v14 = 0;
                do {
                    v15 = sub_1444408d0(&local_30);
                    v16 = v14 + 80;
                    *(uint128_t *)v15 = *(uint128_t *)((void *)v13 + v14 + 48);
                    v14 = v16;
                } while ((uint64_t)((uint32_t)v12 << 4) * 5 != v14);
            }
            break;
        case 3:
            v17 = a1->f0xe8_8;
            if (v17 != 0) {
                v18 = a1->f0xc0_64 + 176;
                v19 = 0;
                do {
                    v20 = (void *)sub_1444408f0(&local_30);
                    v21 = (void *)(v18 + v19);
                    memcpy(v20, v21, 144);
                    v22 = *(v256_u *)(v21 - 96);
                    *(v256_u *)(v20 + 144) = *(v256_u *)(v21 - 128);
                    *(v256_u *)(v20 + 176) = v22;
                    v23 = *(v256_u *)(v21 - 32);
                    v19 = v19 + 368;
                    *(v256_u *)(v20 + 208) = *(v256_u *)(v21 - 64);
                    *(v256_u *)(v20 + 240) = v23;
                } while ((uint64_t)v17 * 368 != v19);
            }
            break;
        case 4:
            v24 = a1->f0xe8_8;
            if (v24 != 0) {
                v25 = a1->f0xc0_64 + 48;
                v26 = 0;
                do {
                    v27 = sub_1407815d0(&local_30);
                    v28 = (void *)(v25 + v26);
                    v29 = *(uint128_t *)(v28 + 32);
                    *(v256_u *)v27 = *(v256_u *)v28;
                    v30 = v28 + 16;
                    *(uint128_t *)(v27 + 32) = v_fsub32x4(v_fmin_x86_32x4(*(uint128_t *)v28, *(uint128_u *)v30), v29);
                    v26 = v26 + 96;
                    *(uint128_t *)(v27 + 48) = v_fadd32x4(v_fmax_x86_32x4(*(uint128_t *)v28, *(uint128_u *)v30), v29);
                } while ((uint64_t)((uint32_t)v24 << 5) * 3 != v26);
            }
            break;
        case 5:
            v31 = a1->f0xe8_8;
            if (v31 != 0) {
                v32 = (struct s_1420efb50_32 *)a1->f0xc0_64;
                v33 = (uint64_t)v31 * 240;
                do {
                    sub_1420efb50(v32, sub_144440910(v32->f0xcc_32, &local_30));
                    v32 = (void *)v32 + 240;
                    v33 = v33 - 240;
                } while (v33 != 0);
            }
            break;
        case 6:
            v34 = a1->f0xe8_8;
            if (v34 != 0) {
                v35 = a1->f0xc0_64 + 48;
                v36 = 0;
                do {
                    v37 = sub_1407815d0(&local_30);
                    v38 = (void *)(v35 + v36);
                    v39 = *(uint128_t *)(v38 + 32);
                    *(v256_u *)v37 = *(v256_u *)v38;
                    v40 = v38 + 16;
                    *(uint128_t *)(v37 + 32) = v_fsub32x4(v_fmin_x86_32x4(*(uint128_t *)v38, *(uint128_u *)v40), v39);
                    v36 = v36 + 112;
                    *(uint128_t *)(v37 + 48) = v_fadd32x4(v_fmax_x86_32x4(*(uint128_t *)v38, *(uint128_u *)v40), v39);
                } while ((uint64_t)v34 * 112 != v36);
            }
            break;
        case 7:
            v41 = a1->f0xe8_8;
            if (v41 != 0) {
                v42 = a1->f0xc0_64 + 48;
                v43 = 0;
                do {
                    v44 = sub_1407815d0(&local_30);
                    v45 = (void *)(v42 + v43);
                    v46 = *(uint128_t *)(v45 + 32);
                    *(v256_u *)v44 = *(v256_u *)v45;
                    v47 = v45 + 16;
                    *(uint128_t *)(v44 + 32) = v_fsub32x4(v_fmin_x86_32x4(*(uint128_t *)v45, *(uint128_u *)v47), v46);
                    v43 = v43 + 112;
                    *(uint128_t *)(v44 + 48) = v_fadd32x4(v_fmax_x86_32x4(*(uint128_t *)v45, *(uint128_u *)v47), v46);
                } while ((uint64_t)v41 * 112 != v43);
            }
            break;
        case 8:
            v48 = a1->f0xe8_8;
            if (v48 != 0) {
                v49 = a1->f0xc0_64 + 48;
                v50 = 0;
                do {
                    v51 = sub_1407815d0(&local_30);
                    v52 = (void *)(v49 + v50);
                    v53 = *(uint32_u *)(v52 + 36);
                    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                    v55 = *(uint32_u *)(v52 + 32);
                    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                    *(v256_u *)v51 = *(v256_u *)v52;
                    v57 = v52 + 16;
                    *(uint128_t *)(v51 + 32) = v_fmin_x86_32x4(v_fsub32x4(*(uint128_t *)v52, v56), v_fsub32x4(*(uint128_t *)v57, v54));
                    v50 = v50 + 96;
                    *(uint128_t *)(v51 + 48) = v_fmax_x86_32x4(v_fadd32x4(v56, *(uint128_u *)v52), v_fadd32x4(v54, *(uint128_u *)v57));
                } while ((uint64_t)((uint32_t)v48 << 5) * 3 != v50);
            }
            break;
        case 9:
            v58 = a1->f0xe8_8;
            if (v58 != 0) {
                v59 = a1->f0xc0_64 + 48;
                v60 = 0;
                do {
                    v61 = sub_1407815d0(&local_30);
                    v62 = (void *)(v59 + v60);
                    v63 = *(uint32_u *)(v62 + 36);
                    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                    v65 = *(uint32_u *)(v62 + 32);
                    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                    *(v256_u *)v61 = *(v256_u *)v62;
                    v67 = v62 + 16;
                    *(uint128_t *)(v61 + 32) = v_fmin_x86_32x4(v_fsub32x4(*(uint128_t *)v62, v66), v_fsub32x4(*(uint128_t *)v67, v64));
                    v60 = v60 + 96;
                    *(uint128_t *)(v61 + 48) = v_fmax_x86_32x4(v_fadd32x4(v66, *(uint128_u *)v62), v_fadd32x4(v64, *(uint128_u *)v67));
                } while ((uint64_t)((uint32_t)v58 << 5) * 3 != v60);
            }
            break;
        case 10:
            v68 = a1->f0xe8_8;
            if (v68 != 0) {
                v69 = a1->f0xc0_64 + 48;
                v70 = 0;
                do {
                    v71 = sub_144440930(&local_30);
                    v72 = (void *)(v69 + v70);
                    v73 = *(v256_u *)(v72 + 16);
                    *(v256_u *)v71 = *(v256_u *)v72;
                    *(v256_u *)(v71 + 16) = v73;
                    v70 = v70 + 192;
                    *(v256_u *)(v71 + 48) = *(v256_u *)(v72 + 48);
                } while ((uint64_t)((uint32_t)v68 << 6) * 3 != v70);
            }
            break;
        case 11:
            v74 = a1->f0xe8_8;
            if (v74 != 0) {
                v75 = (struct s_1420efb50_32 *)a1->f0xc0_64;
                v76 = (uint64_t)v74 * 272;
                do {
                    sub_144440ad0(v75, sub_144440ab0(&local_30));
                    v75 = (void *)v75 + 272;
                    v76 = v76 - 272;
                } while (v76 != 0);
            }
            break;
        default:
            __unreachable();
        }
    } else {
        v77 = a1->f0xe8_8;
        if (v77 != 0) {
            v78 = a1->f0xc0_64 + 48;
            v79 = 0;
            do {
                v80 = sub_1453c1f30(&local_30);
                v81 = (void *)(v78 + v79);
                v82 = *(v256_u *)(v81 + 32);
                v79 = v79 + 128;
                *(v256_u *)v80 = *(v256_u *)v81;
                *(v256_u *)(v80 + 32) = v82;
            } while ((uint32_t)v77 << 7 != v79);
        }
    }
    return;
}
