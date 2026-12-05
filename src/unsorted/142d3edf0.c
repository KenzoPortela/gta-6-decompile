#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d3edf0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/142d3e3d0.h"
#include "unsorted/142d3e410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145072400.h"

void sub_142d3edf0(struct s_142d3edf0_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v12, *v23, *v25, *v36, *v48, *v49, *v50, *v51, *v52, *v54, *v66, *v67, *v68, *v69,
        *v71, *v72, *v74, *v80, *v81, *v85, *v86;
    uint32_t v2, v3, v4, v5, v7, v10, v11, v14, v15, v16, v17, v19, v24, v27, v28, v29, v30, v31, v32,
        v33, v38, v39, v42, v43, v44, v45, v55, v56, v58, v59, v63, v64, v73, v76, v77, v82, v88, v89;
    uint128_t v8, v9, v13, v26, v37, v62;
    uint64_t v18, v20, v22, v34, v35, v41, v46, v47, v53, v61, v65, v70, v79, v83, v84, v87;
    struct s_142d3e3d0_0 *v21;
    struct s_142d3edf0_32 *v40;
    struct s_142d3edf0_33 *v57;
    struct s_142d3edf0_34 *v60;
    struct s_142d3edf0_35 *v75;
    struct s_142d3edf0_36 *v78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    v2 = a1->f0x50_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x58_64;
    v7 = v5 >> 7;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & (v2 - 1);
        v12 = v6 + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + 16 + (uint64_t)v16 * 24) != a2) goto continue_142d3ee9c;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    sub_144d9dab0(v1); return;
                }
                local_70 = (uint64_t)a1;
                v18 = (uint64_t)v6 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24;
                v19 = *(uint32_u *)(v18 + 28);
                if (v19 == 0) {
                    v20 = v2;
                } else {
                    v21 = *(ptr_u *)(v18 + 32);
                    v22 = (uint64_t)v19 * 112;
                    do {
                        sub_142d3e3d0(v21);
                        v21 = (void *)v21 + 112;
                        v22 = v22 - 112;
                    } while (v22 != 0);
                    v20 = a1->f0x50_32;
                }
                if ((uint32_t)v20 == 0) {
                    sub_144d9dab0(v1); return;
                }
                v23 = (void *)a1->f0x58_64;
                for (;;) {
                    v24 = v7 & (uint32_t)(v20 - 1);
                    v25 = v23 + (uint64_t)v24 * 400;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v9));
                    if (v27 != 0) {
                        v28 = (uint16_t)v27;
                        do {
                            v29 = ctz32(v28);
                            if (*(uint32_u *)(v25 + 16 + (uint64_t)v29 * 24) != a2) goto continue_142d3ef56;
                            v30 = (v24 << 4) | v29;
                            if (v30 == -1) {
                                sub_144d9dab0(v1); return;
                            }
                            v31 = v30 >> 4;
                            local_68 = (uint64_t)v1;
                            v32 = v31;
                            v33 = v29 & 0xf;
                            for (;;) {
                                v34 = v31;
                                v35 = v34 * 400;
                                v36 = v23 + v35;
                                v37 = *(uint128_t *)v36;
                                v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                                v39 = v38 == 0 ? 16 : ctz32(v38);
                                if (v31 != v32) {
                                    if (v39 == 0) break;
                                    local_60 = v35;
                                    v40 = v36 + 16;
                                    v41 = 0;
                                    while ((v42 = v40->f0x0_32, v43 = ((v42 >> 16) ^ v42) * 0x85ebca6b, v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35, v45 = ((v44 >> 7) ^ (v44 >> 23)) & (uint32_t)(v20 - 1), v32 - v45 + (v32 < v45 ? (uint32_t)v20 : 0) > (v31 < v45 ? (uint32_t)v20 : 0) + (v31 - v45))) {
                                        v41 = v41 + 1;
                                        if (v39 == v41) {
                                            v46 = v39;
                                            goto L_b66;
                                        }
                                        v40 = (void *)v40 + 24;
                                    }
                                    v47 = v33;
                                    v48 = v23 + (uint64_t)v32 * 400;
                                    *(uint8_t *)(v48 + v47) = *(uint8_t *)(v36 + v41);
                                    v49 = v48 + v47 * 24;
                                    v50 = v49 + 16;
                                    *(uint32_u *)v50 = v40->f0x0_32;
                                    if (v40 != v50) {
                                        v51 = v49 + 28;
                                        *(uint32_u *)v51 = 0;
                                        v52 = v49 + 32;
                                        v53 = *(uint64_u *)v52;
                                        if (v53 != 0) {
                                            sub_144d9c130(v53);
                                        }
                                        *(uint64_u *)v52 = 0;
                                        v54 = v49 + 24;
                                        *(uint32_u *)v54 = 0;
                                        v55 = v40->f0xc_32;
                                        v56 = v40->f0x8_32;
                                        if (((v56 != 0) | (v55 == 0)) != 1) {
                                            v57 = (struct s_142d3edf0_33 *)sub_144d9c140(16, (uint64_t)v55 * 112);
                                            *(ptr_u *)v52 = v57;
                                            if (v57 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v54 = v55;
                                            v58 = v40->f0xc_32;
                                            if (v58 == 0) {
                                                v59 = 0;
                                            } else {
                                                v60 = (struct s_142d3edf0_34 *)v40->f0x10_64;
                                                v61 = (uint64_t)v58 * 112;
                                                do {
                                                    if (v57 != NULL) {
                                                        sub_145072400(v57, v60);
                                                        *(v256_u *)((void *)v57 + 64) = *(v256_u *)((void *)v60 + 64);
                                                        v57->f0x5e_64 = v60->f0x5e_64;
                                                    }
                                                    v57 = (void *)v57 + 112;
                                                    v60 = (void *)v60 + 112;
                                                    v61 = v61 - 112;
                                                } while (v61 != 0);
                                                v59 = v40->f0xc_32;
                                                v57 = *(ptr_u *)v52;
                                            }
                                            *(uint32_u *)v54 = v40->f0x8_32;
                                            v40->f0x8_32 = 0;
                                            *(uint32_u *)v51 = v59;
                                            v40->f0xc_32 = 0;
                                            if (v57 != NULL) {
                                                sub_144d9c130(v57);
                                            }
                                        } else {
                                            *(uint32_u *)v54 = v56;
                                            *(uint32_u *)v51 = v55;
                                            v40->f0xc_32 = 0;
                                        }
                                        *(uint64_u *)v52 = 0;
                                        *(uint64_u *)v52 = v40->f0x10_64;
                                        v40->f0x10_64 = 0;
                                        v40->f0x8_32 = 0;
                                    }
                                    v23 = (void *)a1->f0x58_64;
                                    v36 = v23 + v35;
                                    v62 = *(uint128_t *)v36;
                                    v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                    v46 = v63 == 0 ? 16 : ctz32(v63);
                                } else {
                                    v46 = v39;
                                    v41 = v33;
                                }
                                v64 = v46 - 1;
                                if (v64 != (uint32_t)v41) {
                                    v65 = (uint32_t)v41;
                                    *(uint8_t *)(v36 + v65) = *(uint8_t *)(v36 + v64);
                                    v66 = v36 + (uint64_t)v64 * 24;
                                    v67 = v36 + v65 * 24;
                                    *(uint32_u *)(v67 + 16) = *(uint32_u *)(v66 + 16);
                                    v68 = v67 + 28;
                                    *(uint32_u *)v68 = 0;
                                    v69 = v67 + 32;
                                    v70 = *(uint64_u *)v69;
                                    if (v70 != 0) {
                                        sub_144d9c130(v70);
                                    }
                                    *(uint64_u *)v69 = 0;
                                    v71 = v67 + 24;
                                    *(uint32_u *)v71 = 0;
                                    v72 = v66 + 28;
                                    v73 = *(uint32_u *)v72;
                                    if (v73 != 0) {
                                        v74 = v66 + 24;
                                        if (*(uint32_u *)v74 == 0) {
                                            *(uint64_u *)v69 = 0;
                                            *(uint32_u *)v71 = 0;
                                            v75 = (struct s_142d3edf0_35 *)sub_144d9c140(16, (uint64_t)v73 * 112);
                                            *(ptr_u *)v69 = v75;
                                            if (v75 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v71 = v73;
                                            v76 = *(uint32_u *)v72;
                                            if (v76 == 0) {
                                                v77 = 0;
                                            } else {
                                                v78 = *(ptr_u *)(v66 + 32);
                                                v79 = (uint64_t)v76 * 112;
                                                do {
                                                    if (v75 != NULL) {
                                                        sub_145072400(v75, v78);
                                                        *(v256_u *)((void *)v75 + 64) = *(v256_u *)((void *)v78 + 64);
                                                        v75->f0x5e_64 = v78->f0x5e_64;
                                                    }
                                                    v75 = (void *)v75 + 112;
                                                    v78 = (void *)v78 + 112;
                                                    v79 = v79 - 112;
                                                } while (v79 != 0);
                                                v77 = *(uint32_u *)v72;
                                                v75 = *(ptr_u *)v69;
                                            }
                                            *(uint32_u *)v71 = *(uint32_u *)v74;
                                            *(uint32_u *)v74 = 0;
                                            *(uint32_u *)v68 = v77;
                                            *(uint32_u *)v72 = 0;
                                            if (v75 == NULL) goto L_b65;
                                            sub_144d9c130(v75);
                                            goto L_b65;
                                        }
                                    }
                                    v80 = v66 + 24;
                                    *(uint32_u *)v71 = *(uint32_u *)v80;
                                    *(uint32_u *)v80 = 0;
                                    *(uint32_u *)v68 = v73;
                                    *(uint32_u *)v72 = 0;
                                L_b65:
                                    *(uint64_u *)v69 = 0;
                                    v81 = v66 + 32;
                                    *(uint64_u *)v69 = *(uint64_u *)v81;
                                    *(uint64_u *)v81 = 0;
                                    *(uint32_u *)(v66 + 24) = 0;
                                    v23 = (void *)a1->f0x58_64;
                                    v32 = v34;
                                    v33 = v64;
                                } else {
                                    v32 = v34;
                                    v33 = v41;
                                }
                            L_b66:
                                if ((uint32_t)v46 != 16) break;
                                v82 = a1->f0x50_32;
                                v31 = (v31 + 1) & (v82 - 1);
                                v20 = v82;
                            }
                            v83 = (uint64_t)v32 * 400 + (uint64_t)v23;
                            v84 = v33;
                            *(uint8_t *)(v84 + v83) = 128;
                            v85 = (void *)(v83 + v84 * 24);
                            *(uint32_u *)(v85 + 28) = 0;
                            v86 = v85 + 32;
                            v87 = *(uint64_u *)v86;
                            if (v87 != 0) {
                                sub_144d9c130(v87);
                            }
                            *(uint32_u *)(v85 + 24) = 0;
                            *(uint64_u *)v86 = 0;
                            a1->f0x54_32 = a1->f0x54_32 - 1;
                            sub_144d9dab0(v1); return;
                        continue_142d3ef56:
                            v88 = (v28 - 1) & v28;
                            v28 = v88;
                        } while (v28 != 0);
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                        sub_144d9dab0(v1); return;
                    }
                    v7 = v24 + 1;
                }
            continue_142d3ee9c:
                v89 = (v15 - 1) & v15;
                v15 = v89;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_144d9dab0(v1); return;
}
