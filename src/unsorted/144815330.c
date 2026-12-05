#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144815330.h"
#include "unsorted/140950df0.h"
#include "unsorted/1410c4aa0.h"
#include "unsorted/145b534f0.h"

struct s_144815330_1 *sub_144815330(struct s_144815330_0 *a1, struct s_144815330_1 *a2, void *a3)
{
    void *v1, *v11, *v12, *v18, *v21, *v25, *v26, *v28, *v30, *v31, *v33, *v37, *v39;
    struct s_144815330_1 *v2, *v8, *v44, *v54, *v61, *v66, *v70;
    int64_t v3;
    uint8_t v4, v5, v13, v15, v20, v23, v32, v35, v40, v41, v46, v48, v51, v53, v57, v59, v63, v65;
    uint64_t v6, v7, v9, v10, v14, v16, v17, v19, v22, v24, v27, v29, v34, v36, v38, v42, v43, v60, v67,
        v68, v69, v71, v72, v73;
    uint32_t v45, v47, v50, v52, v56, v58, v62, v64;
    struct s_144815330_32 *v49, *v55;

    v1 = a3 - 8;
    v2 = (void *)a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (v3 < 41) {
        v4 = v2->f0x4_8;
        if ((uint8_t)sub_145b53940(v2->f0x0_32, v4, a2->f0x0_32, a2->f0x4_8) == 0) {
            v5 = v4;
        } else {
            v6 = v2->f0x0_64;
            v2->f0x0_64 = a2->f0x0_64;
            a2->f0x0_64 = v6;
            v5 = v2->f0x4_8;
        }
        if ((uint8_t)sub_145b53940(*(uint32_u *)v1, *(uint8_t *)(a3 - 4), v2->f0x0_32, v5) != 0) {
            v7 = *(uint64_u *)v1;
            *(uint64_u *)v1 = v2->f0x0_64;
            v2->f0x0_64 = v7;
            if ((uint8_t)sub_145b53940((uint32_t)v7, v7 >> 32, a2->f0x0_32, a2->f0x4_8) == 0) {
                v8 = v2;
            } else {
                v2->f0x0_64 = a2->f0x0_64;
                a2->f0x0_64 = v7;
                v8 = v2;
            }
        } else {
            v8 = v2;
        }
    } else {
        v9 = v3 + 1;
        v10 = v9 & 0xfffffffffffffff8;
        v11 = (void *)a2 + v10;
        v12 = v11 + 4;
        v13 = *(uint8_t *)v12;
        v14 = v9 >> 3;
        if ((uint8_t)sub_145b53940(*(uint32_u *)v11, v13, a2->f0x0_32, a2->f0x4_8) == 0) {
            v15 = v13;
        } else {
            v16 = *(uint64_u *)v11;
            *(uint64_u *)v11 = a2->f0x0_64;
            a2->f0x0_64 = v16;
            v15 = *(uint8_t *)v12;
        }
        v17 = v14 << 4;
        v18 = (void *)a2 + v17;
        if ((uint8_t)sub_145b53940(*(uint32_u *)v18, *(uint8_t *)(v18 + 4), *(uint32_u *)v11, v15) != 0) {
            v19 = *(uint64_u *)v18;
            *(uint64_u *)v18 = *(uint64_u *)v11;
            *(uint64_u *)v11 = v19;
            if ((uint8_t)sub_145b53940((uint32_t)v19, v19 >> 32, a2->f0x0_32, a2->f0x4_8) != 0) {
                *(uint64_u *)v11 = a2->f0x0_64;
                a2->f0x0_64 = v19;
            }
        }
        v20 = v2->f0x4_8;
        v21 = (void *)v2 - v10;
        v22 = -v14;
        if ((uint8_t)sub_145b53940(v2->f0x0_32, v20, *(uint32_u *)v21, *(uint8_t *)(v21 + 4)) == 0) {
            v23 = v20;
        } else {
            v24 = v2->f0x0_64;
            v25 = (void *)v2 + (v22 << 3);
            v2->f0x0_64 = *(uint64_u *)v25;
            *(uint64_u *)v25 = v24;
            v23 = v2->f0x4_8;
        }
        v26 = (void *)v2 + v10;
        if ((uint8_t)sub_145b53940(*(uint32_u *)v26, *(uint8_t *)(v26 + 4), v2->f0x0_32, v23) != 0) {
            v27 = *(uint64_u *)v26;
            *(uint64_u *)v26 = v2->f0x0_64;
            v2->f0x0_64 = v27;
            v28 = (void *)v2 + (v22 << 3);
            if ((uint8_t)sub_145b53940((uint32_t)v27, v27 >> 32, *(uint32_u *)v28, *(uint8_t *)(v28 + 4)) != 0) {
                v2->f0x0_64 = *(uint64_u *)v28;
                *(uint64_u *)v28 = v27;
            }
        }
        v29 = v22 << 3;
        v30 = v1 + v29;
        v31 = v30 + 4;
        v32 = *(uint8_t *)v31;
        v33 = v1 - v17;
        v34 = -(v14 << 1);
        if ((uint8_t)sub_145b53940(*(uint32_u *)v30, v32, *(uint32_u *)v33, *(uint8_t *)(v33 + 4)) == 0) {
            v35 = v32;
        } else {
            v36 = *(uint64_u *)v30;
            v37 = v1 + (v34 << 3);
            *(uint64_u *)v30 = *(uint64_u *)v37;
            *(uint64_u *)v37 = v36;
            v35 = *(uint8_t *)v31;
        }
        if ((uint8_t)sub_145b53940(*(uint32_u *)v1, *(uint8_t *)(a3 - 4), *(uint32_u *)(a3 + v29 - 8), v35) != 0) {
            v38 = *(uint64_u *)v1;
            *(uint64_u *)v1 = *(uint64_u *)v30;
            *(uint64_u *)v30 = v38;
            v39 = v1 + (v34 << 3);
            if ((uint8_t)sub_145b53940((uint32_t)v38, v38 >> 32, *(uint32_u *)v39, *(uint8_t *)(v39 + 4)) != 0) {
                *(uint64_u *)v30 = *(uint64_u *)v39;
                *(uint64_u *)v39 = v38;
            }
        }
        v40 = v2->f0x4_8;
        if ((uint8_t)sub_145b53940(v2->f0x0_32, v40, *(uint32_u *)v11, *(uint8_t *)v12) == 0) {
            v41 = v40;
        } else {
            v42 = v2->f0x0_64;
            v2->f0x0_64 = *(uint64_u *)v11;
            *(uint64_u *)v11 = v42;
            v41 = v2->f0x4_8;
        }
        if ((uint8_t)sub_145b53940(*(uint32_u *)v30, *(uint8_t *)v31, v2->f0x0_32, v41) == 0) {
            v8 = v2;
        } else {
            v43 = *(uint64_u *)v30;
            *(uint64_u *)v30 = v2->f0x0_64;
            v2->f0x0_64 = v43;
            if ((uint8_t)sub_145b53940((uint32_t)v43, v43 >> 32, *(uint32_u *)v11, *(uint8_t *)v12) == 0) {
                v8 = v2;
            } else {
                v2->f0x0_64 = *(uint64_u *)v11;
                *(uint64_u *)v11 = v43;
                v8 = v2;
            }
        }
    }
    while ((uint64_t)v8 > (uint64_t)a2) {
        v44 = (void *)v8 - 8;
        v45 = v44->f0x0_32;
        v46 = *(uint8_t *)((void *)v8 - 4);
        v47 = v8->f0x0_32;
        v48 = v8->f0x4_8;
        if ((uint8_t)sub_145b53940(v45, v46, v47, v48) != 0) break;
        if ((uint8_t)sub_145b53940(v47, v48, v45, v46) != 0) break;
        v8 = v44;
    }
    v49 = (void *)v2 + 8;
    while ((uint64_t)v49 < (uint64_t)a3) {
        v50 = v49->f0x0_32;
        v51 = v49->f0x4_8;
        v52 = v8->f0x0_32;
        v53 = v8->f0x4_8;
        if ((uint8_t)sub_145b53940(v50, v51, v52, v53) != 0) break;
        if ((uint8_t)sub_145b53940(v52, v53, v50, v51) != 0) break;
        v49 = (void *)v49 + 8;
    }
    v54 = v8;
    v55 = v49;
    for (;;) {
        if ((uint64_t)v49 < (uint64_t)a3) {
            v56 = v8->f0x0_32;
            v57 = v8->f0x4_8;
            v58 = v49->f0x0_32;
            v59 = v49->f0x4_8;
            if ((uint8_t)sub_145b53940(v56, v57, v58, v59) == 0) {
                if ((uint8_t)sub_145b53940(v58, v59, v56, v57) != 0) goto L_b41;
                if (v49 != v55) {
                    v60 = v55->f0x0_64;
                    v55->f0x0_64 = v49->f0x0_64;
                    v49->f0x0_64 = v60;
                }
                v55 = (void *)v55 + 8;
            }
            v49 = (void *)v49 + 8;
            continue;
        }
    L_b41:
        if ((uint64_t)v54 <= (uint64_t)a2) {
            v61 = v54;
        } else {
            do {
                v62 = v8->f0x0_32;
                v63 = v8->f0x4_8;
                v61 = (void *)v54 - 8;
                v64 = v61->f0x0_32;
                v65 = *(uint8_t *)((void *)v54 - 4);
                if ((uint8_t)sub_145b53940(v64, v65, v62, v63) == 0) {
                    if ((uint8_t)sub_145b53940(v62, v63, v64, v65) != 0) {
                        v61 = v54;
                        goto L_b52;
                    }
                    v66 = (void *)v8 - 8;
                    if (v54 == v8) {
                        v8 = v66;
                    } else {
                        v67 = v66->f0x0_64;
                        v66->f0x0_64 = v61->f0x0_64;
                        v61->f0x0_64 = v67;
                        v8 = v66;
                    }
                }
                v54 = v61;
            } while ((uint64_t)v54 > (uint64_t)a2);
        }
    L_b52:
        if (v49 == a3 && v61 == a2) {
            a1->f0x0_64 = (uint64_t)v8;
            a1->f0x8_64 = (uint64_t)v55;
            return v8;
        }
        if (v61 == a2) {
            if (v55 != v49) {
                v68 = v8->f0x0_64;
                v8->f0x0_64 = v55->f0x0_64;
                v55->f0x0_64 = v68;
            }
            v69 = v8->f0x0_64;
            v8->f0x0_64 = v49->f0x0_64;
            v49->f0x0_64 = v69;
            v49 = (void *)v49 + 8;
            v8 = (void *)v8 + 8;
            v54 = a2;
            v55 = (void *)v55 + 8;
        } else {
            v54 = (void *)v61 - 8;
            if (v49 == a3) {
                v70 = (void *)v8 - 8;
                v71 = v70->f0x0_64;
                if (v61 != v8) {
                    v72 = v54->f0x0_64;
                    v54->f0x0_64 = v71;
                    v70->f0x0_64 = v72;
                    v71 = v72;
                }
                v55 = (void *)v55 - 8;
                v70->f0x0_64 = v55->f0x0_64;
                v55->f0x0_64 = v71;
                v8 = v70;
            } else {
                v73 = v49->f0x0_64;
                v49->f0x0_64 = v54->f0x0_64;
                v54->f0x0_64 = v73;
                v49 = (void *)v49 + 8;
            }
        }
    }
}
