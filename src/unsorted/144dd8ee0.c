#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dd8ee0.h"
#include "unsorted/140015a90.h"
#include "unsorted/14002e160.h"
#include "unsorted/142157654.h"

void sub_144dd8ee0(struct s_144dd8ee0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint16_t v1, v4, v14, v24;
    int32_t v2, v11, v21, v31;
    uint32_t v3, v5, v7, v10, v12, v13, v15, v17, v20, v22, v23, v25, v27, v30, v32, v34, v35, v36, v38,
        v41, v42;
    void *v6, *v9, *v16, *v19, *v26, *v29, *v37, *v40;
    uint8_t v8, v18, v28, v39;
    uint64_t v33;

    v1 = a1->f0x1710_16;
    v2 = a1->f0x1714_32;
    if (v2 > 11) {
        v3 = a2 - 257;
        v4 = v1 | (v3 << ((uint8_t)v2 & 0x1f));
        a1->f0x1710_16 = v4;
        v5 = a1->f0x28_32;
        v6 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v5 + 1;
        *(uint8_t *)(v6 + v5) = v4;
        v7 = a1->f0x28_32;
        v8 = a1->f0x1711_8;
        v9 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v7 + 1;
        *(uint8_t *)(v9 + v7) = v8;
        v10 = a1->f0x1714_32;
        v11 = v10 - 11;
        v12 = (uint32_t)(uint16_t)v3 >> ((16 - (uint8_t)v10) & 0x1f);
    } else {
        v11 = v2 + 5;
        v12 = v1 | ((a2 + 0xfeff) << ((uint8_t)v2 & 0x1f));
    }
    v13 = a3 - 1;
    a1->f0x1714_32 = v11;
    if (v11 > 11) {
        v14 = v12 | (v13 << ((uint8_t)v11 & 0x1f));
        a1->f0x1710_16 = v14;
        v15 = a1->f0x28_32;
        v16 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v15 + 1;
        *(uint8_t *)(v16 + v15) = v14;
        v17 = a1->f0x28_32;
        v18 = a1->f0x1711_8;
        v19 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v17 + 1;
        *(uint8_t *)(v19 + v17) = v18;
        v20 = a1->f0x1714_32;
        v21 = v20 - 11;
        v22 = (uint32_t)(uint16_t)v13 >> ((16 - (uint8_t)v20) & 0x1f);
    } else {
        v21 = v11 + 5;
        v22 = v12 | (v13 << ((uint8_t)v11 & 0x1f));
    }
    a1->f0x1714_32 = v21;
    if (v21 > 12) {
        v23 = a4 - 4;
        v24 = v22 | (v23 << ((uint8_t)v21 & 0x1f));
        a1->f0x1710_16 = v24;
        v25 = a1->f0x28_32;
        v26 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v25 + 1;
        *(uint8_t *)(v26 + v25) = v24;
        v27 = a1->f0x28_32;
        v28 = a1->f0x1711_8;
        v29 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v27 + 1;
        *(uint8_t *)(v29 + v27) = v28;
        v30 = a1->f0x1714_32;
        v31 = v30 - 12;
        v32 = (uint32_t)(uint16_t)v23 >> ((16 - (uint8_t)v30) & 0x1f);
    } else {
        v31 = v21 + 4;
        v32 = v22 | ((uint32_t)(a4 + 0xfffc) << ((uint8_t)v21 & 0x1f));
    }
    a1->f0x1714_32 = v31;
    v33 = 0;
    do {
        v34 = *(uint16_u *)((void *)a1 + ((uint64_t)*(uint8_t *)(g_145f43870 + v33) << 2) + 2726);
        v35 = v32 | (v34 << ((uint8_t)v31 & 0x1f));
        a1->f0x1710_16 = v35;
        if (v31 > 13) {
            v36 = a1->f0x28_32;
            v37 = (void *)a1->f0x10_64;
            a1->f0x28_32 = v36 + 1;
            *(uint8_t *)(v37 + v36) = v35;
            v38 = a1->f0x28_32;
            v39 = a1->f0x1711_8;
            v40 = (void *)a1->f0x10_64;
            a1->f0x28_32 = v38 + 1;
            *(uint8_t *)(v40 + v38) = v39;
            v41 = a1->f0x1714_32;
            v42 = v34 >> ((16 - (uint8_t)v41) & 0x1f);
            a1->f0x1710_16 = v42;
            v31 = v41 - 13;
            v32 = v42;
        } else {
            v31 = v31 + 3;
            v32 = v35;
        }
        v33 = v33 + 1;
        a1->f0x1714_32 = v31;
    } while ((uint32_t)a4 != v33);
    sub_144dd9120(a1, (void *)a1 + 188, a2 - 1);
    sub_144dd9120(a1, (void *)a1 + 2480, v13); return;
}

void sub_144dd9120(struct s_144dd9120_0 *a1, struct s_144dd9120_1 *a2, int32_t a3)
{
    uint16_t v1, v9, v11, v14, v25, v37, v47, v56, v67, v77, v89;
    uint32_t v2, v6, v13, v15, v16, v18, v21, v23, v24, v26, v28, v31, v32, v34, v35, v36, v38, v39, v41,
        v44, v46, v48, v50, v53, v55, v57, v58, v60, v63, v65, v66, v68, v69, v71, v74, v76, v78, v80,
        v83, v85, v86, v88, v90, v91, v93, v96, v97, v98, v99;
    uint64_t v3, v4, v8;
    int32_t v5, v7, v10, v12, v22, v45, v64, v75, v84;
    void *v17, *v20, *v27, *v30, *v40, *v43, *v49, *v52, *v54, *v59, *v62, *v70, *v73, *v79, *v82, *v87,
        *v92, *v95;
    uint8_t v19, v29, v33, v42, v51, v61, v72, v81, v94;

    if (a3 < 0) {
        return;
    }
    v1 = a2->f0x2_16;
    v2 = v1;
    v3 = 0;
    v4 = 0;
    v5 = v1 == 0 ? (uint32_t)138 : 7;
    v6 = 0xffffffff;
    v7 = (uint32_t)(v1 != 0) + 3;
    do {
        v8 = v2;
        v9 = *(uint16_u *)((void *)a2 + (v3 << 2) + 6);
        v10 = v4 + 1;
        if (v10 >= v5 || v2 != v9) {
            if (v10 >= v7) {
                v11 = a1->f0x1710_16;
                v12 = a1->f0x1714_32;
                if (v2 == 0) {
                    if ((int32_t)v4 > 9) {
                        v13 = a1->f0xaec_16;
                        v14 = a1->f0xaee_16;
                        v15 = v11 | (v13 << ((uint8_t)v12 & 0x1f));
                        if (v12 > (int32_t)(16 - (uint32_t)v14)) {
                            a1->f0x1710_16 = v15;
                            v16 = a1->f0x28_32;
                            v17 = (void *)a1->f0x10_64;
                            a1->f0x28_32 = v16 + 1;
                            *(uint8_t *)(v17 + v16) = v15;
                            v18 = a1->f0x28_32;
                            v19 = a1->f0x1711_8;
                            v20 = (void *)a1->f0x10_64;
                            a1->f0x28_32 = v18 + 1;
                            *(uint8_t *)(v20 + v18) = v19;
                            v21 = a1->f0x1714_32;
                            v22 = v14 + (uint64_t)v21 - 16;
                            v23 = v13 >> ((16 - (uint8_t)v21) & 0x1f);
                        } else {
                            v22 = v12 + (uint32_t)v14;
                            v23 = v15;
                        }
                        a1->f0x1714_32 = v22;
                        if (v22 > 9) {
                            v24 = (uint32_t)v4 - 10;
                            v25 = v23 | (v24 << ((uint8_t)v22 & 0x1f));
                            a1->f0x1710_16 = v25;
                            v26 = a1->f0x28_32;
                            v27 = (void *)a1->f0x10_64;
                            a1->f0x28_32 = v26 + 1;
                            *(uint8_t *)(v27 + v26) = v25;
                            v28 = a1->f0x28_32;
                            v29 = a1->f0x1711_8;
                            v30 = (void *)a1->f0x10_64;
                            a1->f0x28_32 = v28 + 1;
                            *(uint8_t *)(v30 + v28) = v29;
                            v31 = a1->f0x1714_32;
                            v32 = (uint16_t)v24;
                            v33 = 16 - (uint8_t)v31;
                            v34 = v31 - 9;
                            goto L_b29;
                        }
                        v35 = ((uint32_t)v4 + 0xfff6) << ((uint8_t)v22 & 0x1f);
                        v34 = v22 + 7;
                    } else {
                        v36 = a1->f0xae8_16;
                        v37 = a1->f0xaea_16;
                        v38 = v11 | (v36 << ((uint8_t)v12 & 0x1f));
                        if (v12 > (int32_t)(16 - (uint32_t)v37)) {
                            a1->f0x1710_16 = v38;
                            v39 = a1->f0x28_32;
                            v40 = (void *)a1->f0x10_64;
                            a1->f0x28_32 = v39 + 1;
                            *(uint8_t *)(v40 + v39) = v38;
                            v41 = a1->f0x28_32;
                            v42 = a1->f0x1711_8;
                            v43 = (void *)a1->f0x10_64;
                            a1->f0x28_32 = v41 + 1;
                            *(uint8_t *)(v43 + v41) = v42;
                            v44 = a1->f0x1714_32;
                            v45 = v37 + (uint64_t)v44 - 16;
                            v23 = v36 >> ((16 - (uint8_t)v44) & 0x1f);
                        } else {
                            v45 = v12 + (uint32_t)v37;
                            v23 = v38;
                        }
                        a1->f0x1714_32 = v45;
                        if (v45 > 13) {
                            v46 = (uint32_t)v4 - 2;
                            v47 = v23 | (v46 << ((uint8_t)v45 & 0x1f));
                            a1->f0x1710_16 = v47;
                            v48 = a1->f0x28_32;
                            v49 = (void *)a1->f0x10_64;
                            a1->f0x28_32 = v48 + 1;
                            *(uint8_t *)(v49 + v48) = v47;
                            v50 = a1->f0x28_32;
                            v51 = a1->f0x1711_8;
                            v52 = (void *)a1->f0x10_64;
                            a1->f0x28_32 = v50 + 1;
                            *(uint8_t *)(v52 + v50) = v51;
                            v53 = a1->f0x1714_32;
                            v32 = (uint16_t)v46;
                            v33 = 16 - (uint8_t)v53;
                            v34 = v53 - 13;
                            goto L_b29;
                        }
                        v35 = ((uint32_t)v4 + 0xfffe) << ((uint8_t)v45 & 0x1f);
                        v34 = v45 + 3;
                    }
                } else {
                    if (v2 != v6) {
                        v54 = (void *)a1 + (v8 << 2);
                        v55 = *(uint16_u *)(v54 + 2724);
                        v56 = *(uint16_u *)(v54 + 2726);
                        v57 = v11 | (v55 << ((uint8_t)v12 & 0x1f));
                        a1->f0x1710_16 = v57;
                        if (v12 > (int32_t)(16 - (uint32_t)v56)) {
                            v58 = a1->f0x28_32;
                            v59 = (void *)a1->f0x10_64;
                            a1->f0x28_32 = v58 + 1;
                            *(uint8_t *)(v59 + v58) = v57;
                            v60 = a1->f0x28_32;
                            v61 = a1->f0x1711_8;
                            v62 = (void *)a1->f0x10_64;
                            a1->f0x28_32 = v60 + 1;
                            *(uint8_t *)(v62 + v60) = v61;
                            v63 = a1->f0x1714_32;
                            v64 = v56 + (uint64_t)v63 - 16;
                            v65 = v55 >> ((16 - (uint8_t)v63) & 0x1f);
                        } else {
                            v64 = v12 + (uint32_t)v56;
                            v65 = v57;
                        }
                        a1->f0x1714_32 = v64;
                    } else {
                        v64 = v12;
                        v65 = v11;
                        v4 = (uint32_t)v10;
                    }
                    v66 = a1->f0xae4_16;
                    v67 = a1->f0xae6_16;
                    v68 = v65 | (v66 << ((uint8_t)v64 & 0x1f));
                    if (v64 > (int32_t)(16 - (uint32_t)v67)) {
                        a1->f0x1710_16 = v68;
                        v69 = a1->f0x28_32;
                        v70 = (void *)a1->f0x10_64;
                        a1->f0x28_32 = v69 + 1;
                        *(uint8_t *)(v70 + v69) = v68;
                        v71 = a1->f0x28_32;
                        v72 = a1->f0x1711_8;
                        v73 = (void *)a1->f0x10_64;
                        a1->f0x28_32 = v71 + 1;
                        *(uint8_t *)(v73 + v71) = v72;
                        v74 = a1->f0x1714_32;
                        v75 = v67 + (uint64_t)v74 - 16;
                        v23 = v66 >> ((16 - (uint8_t)v74) & 0x1f);
                    } else {
                        v75 = v64 + (uint32_t)v67;
                        v23 = v68;
                    }
                    a1->f0x1714_32 = v75;
                    if (v75 > 14) {
                        v76 = (uint32_t)v4 - 3;
                        v77 = v23 | (v76 << ((uint8_t)v75 & 0x1f));
                        a1->f0x1710_16 = v77;
                        v78 = a1->f0x28_32;
                        v79 = (void *)a1->f0x10_64;
                        a1->f0x28_32 = v78 + 1;
                        *(uint8_t *)(v79 + v78) = v77;
                        v80 = a1->f0x28_32;
                        v81 = a1->f0x1711_8;
                        v82 = (void *)a1->f0x10_64;
                        a1->f0x28_32 = v80 + 1;
                        *(uint8_t *)(v82 + v80) = v81;
                        v83 = a1->f0x1714_32;
                        v32 = (uint16_t)v76;
                        v33 = 16 - (uint8_t)v83;
                        v34 = v83 - 14;
                        goto L_b29;
                    }
                    v35 = ((uint32_t)v4 + 0xfffd) << ((uint8_t)v75 & 0x1f);
                    v34 = v75 + 2;
                }
                a1->f0x1710_16 = v23 | v35;
                goto L_b24;
            L_b29:
                a1->f0x1710_16 = v32 >> (v33 & 0x1f);
            L_b24:
                a1->f0x1714_32 = v34;
            } else {
                v84 = a1->f0x1714_32;
                v85 = a1->f0x1710_16;
                v86 = v10;
                for (;;) {
                    v87 = (void *)a1 + (v8 << 2);
                    v88 = *(uint16_u *)(v87 + 2724);
                    v89 = *(uint16_u *)(v87 + 2726);
                    v90 = v85 | (v88 << ((uint8_t)v84 & 0x1f));
                    a1->f0x1710_16 = v90;
                    if (v84 > (int32_t)(16 - (uint32_t)v89)) {
                        v91 = a1->f0x28_32;
                        v92 = (void *)a1->f0x10_64;
                        a1->f0x28_32 = v91 + 1;
                        *(uint8_t *)(v92 + v91) = v90;
                        v93 = a1->f0x28_32;
                        v94 = a1->f0x1711_8;
                        v95 = (void *)a1->f0x10_64;
                        a1->f0x28_32 = v93 + 1;
                        *(uint8_t *)(v95 + v93) = v94;
                        v96 = a1->f0x1714_32;
                        v97 = v88 >> ((16 - (uint8_t)v96) & 0x1f);
                        a1->f0x1710_16 = v97;
                        v84 = v89 + (uint64_t)v96 - 16;
                        v85 = v97;
                    } else {
                        v84 = v84 + (uint32_t)v89;
                        v85 = v90;
                    }
                    a1->f0x1714_32 = v84;
                    if (v86 == 1) break;
                    v86 = v86 - 1;
                }
            }
            if (v9 == 0) {
                v98 = 0;
                v5 = 138;
                v7 = 3;
            } else {
                v99 = v2 == v9;
                v98 = 0;
                v5 = v99 ^ 7;
                v7 = 4 - v99;
            }
        } else {
            v8 = v6;
            v98 = v10;
        }
        v3 = v3 + 1;
        v2 = v9;
        v4 = v98;
        v6 = v8;
    } while (v3 != (uint32_t)(a3 + 1));
    return;
}
