#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142596cd0.h"
#include "unsorted/140095400.h"

void sub_142596cd0(struct s_142596cd0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v14, *v23, *v33, *v34, *v37, *v40, *v46, *v49, *v59, *v60, *v65, *v70, *v71, *v72,
        *v78, *v83, *v87;
    int64_t v3;
    uint32_t v4, v5, v6, v8, v10, v11, v18, v19, v20, v24, v26, v27, v29, v30, v31, v35, v38, v39, v42,
        v43, v44, v47, v50, v51, v52, v53, v54, v56, v57, v58, v61, v62, v66, v67, v73, v74, v79, v80;
    uint64_t v7, v9, v15, v16, v17, v21, v22, v25, v28, v32, v36, v41, v45, v48, v55, v77, v84, v85, v86,
        v88, v89, v90;
    uint8_t v12, v13;
    bool v63, v64, v68, v69, v75, v76, v81, v82;

    v1 = a3 - 8;
    v2 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (v3 < 41) {
        v4 = *(uint32_u *)a2 & 0xfffffff;
        v5 = *(uint32_u *)v2 & 0xfffffff;
        if (v5 == 0xfffffff || ((v4 == 0xfffffff) | (v4 > v5)) == 0) {
            v6 = v5;
        } else {
            v7 = *(uint64_u *)v2;
            *(uint64_u *)v2 = *(uint64_u *)a2;
            *(uint64_u *)a2 = v7;
            v6 = *(uint32_u *)v2 & 0xfffffff;
        }
        v8 = *(uint32_u *)v1 & 0xfffffff;
        if (v8 == 0xfffffff || ((v6 == 0xfffffff) | (v6 > v8)) == 0) goto L_14259709f;
        v9 = *(uint64_u *)v1;
        *(uint64_u *)v1 = *(uint64_u *)v2;
        *(uint64_u *)v2 = v9;
        v10 = *(uint32_u *)a2 & 0xfffffff;
        v11 = (uint32_t)v9 & 0xfffffff;
        if (v11 == 0xfffffff) goto L_14259709f;
        v12 = v10 == 0xfffffff;
        v13 = v10 > v11;
        v14 = a2;
    } else {
        v15 = v3 + 1;
        v16 = v15 & 0xfffffffffffffff8;
        v14 = a2 + v16;
        v17 = v15 >> 3;
        v18 = *(uint32_u *)a2 & 0xfffffff;
        v19 = *(uint32_u *)v14 & 0xfffffff;
        if (v19 == 0xfffffff || ((v18 == 0xfffffff) | (v18 > v19)) == 0) {
            v20 = v19;
        } else {
            v21 = *(uint64_u *)v14;
            *(uint64_u *)v14 = *(uint64_u *)a2;
            *(uint64_u *)a2 = v21;
            v20 = *(uint32_u *)v14 & 0xfffffff;
        }
        v22 = v17 << 4;
        v23 = a2 + v22;
        v24 = *(uint32_u *)v23 & 0xfffffff;
        if (v24 != 0xfffffff) {
            if (((v20 == 0xfffffff) | (v20 > v24)) != 0) {
                v25 = *(uint64_u *)v23;
                *(uint64_u *)v23 = *(uint64_u *)v14;
                *(uint64_u *)v14 = v25;
                v26 = *(uint32_u *)a2 & 0xfffffff;
                v27 = (uint32_t)v25 & 0xfffffff;
                if (v27 != 0xfffffff && ((v26 == 0xfffffff) | (v26 > v27)) != 0) {
                    *(uint64_u *)v14 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = v25;
                }
            }
        }
        v28 = -v17;
        v29 = *(uint32_u *)v2 & 0xfffffff;
        v30 = *(uint32_u *)(v2 - v16) & 0xfffffff;
        if (v29 == 0xfffffff || ((v30 == 0xfffffff) | (v30 > v29)) == 0) {
            v31 = v29;
        } else {
            v32 = *(uint64_u *)v2;
            v33 = v2 + (v28 << 3);
            *(uint64_u *)v2 = *(uint64_u *)v33;
            *(uint64_u *)v33 = v32;
            v31 = *(uint32_u *)v2 & 0xfffffff;
        }
        v34 = v2 + v16;
        v35 = *(uint32_u *)v34 & 0xfffffff;
        if (v35 != 0xfffffff) {
            if (((v31 == 0xfffffff) | (v31 > v35)) != 0) {
                v36 = *(uint64_u *)v34;
                *(uint64_u *)v34 = *(uint64_u *)v2;
                *(uint64_u *)v2 = v36;
                v37 = v2 + (v28 << 3);
                v38 = *(uint32_u *)v37 & 0xfffffff;
                v39 = (uint32_t)v36 & 0xfffffff;
                if (v39 != 0xfffffff && ((v38 == 0xfffffff) | (v38 > v39)) != 0) {
                    *(uint64_u *)v2 = *(uint64_u *)v37;
                    *(uint64_u *)v37 = v36;
                }
            }
        }
        v40 = v1 + (v28 << 3);
        v41 = -(v17 << 1);
        v42 = *(uint32_u *)v40 & 0xfffffff;
        v43 = *(uint32_u *)(v1 - v22) & 0xfffffff;
        if (v42 == 0xfffffff || ((v43 == 0xfffffff) | (v43 > v42)) == 0) {
            v44 = v42;
        } else {
            v45 = *(uint64_u *)v40;
            v46 = v1 + (v41 << 3);
            *(uint64_u *)v40 = *(uint64_u *)v46;
            *(uint64_u *)v46 = v45;
            v44 = *(uint32_u *)v40 & 0xfffffff;
        }
        v47 = *(uint32_u *)v1 & 0xfffffff;
        if (v47 != 0xfffffff) {
            if (((v44 == 0xfffffff) | (v44 > v47)) != 0) {
                v48 = *(uint64_u *)v1;
                *(uint64_u *)v1 = *(uint64_u *)v40;
                *(uint64_u *)v40 = v48;
                v49 = v1 + (v41 << 3);
                v50 = *(uint32_u *)v49 & 0xfffffff;
                v51 = (uint32_t)v48 & 0xfffffff;
                if (v51 != 0xfffffff && ((v50 == 0xfffffff) | (v50 > v51)) != 0) {
                    *(uint64_u *)v40 = *(uint64_u *)v49;
                    *(uint64_u *)v49 = v48;
                }
            }
        }
        v52 = *(uint32_u *)v14 & 0xfffffff;
        v53 = *(uint32_u *)v2 & 0xfffffff;
        if (v53 == 0xfffffff || ((v52 == 0xfffffff) | (v52 > v53)) == 0) {
            v54 = v53;
        } else {
            v55 = *(uint64_u *)v2;
            *(uint64_u *)v2 = *(uint64_u *)v14;
            *(uint64_u *)v14 = v55;
            v54 = *(uint32_u *)v2 & 0xfffffff;
        }
        v56 = *(uint32_u *)v40 & 0xfffffff;
        if (v56 == 0xfffffff || ((v54 == 0xfffffff) | (v54 > v56)) == 0) goto L_14259709f;
        v9 = *(uint64_u *)v40;
        *(uint64_u *)v40 = *(uint64_u *)v2;
        *(uint64_u *)v2 = v9;
        v57 = *(uint32_u *)v14 & 0xfffffff;
        v58 = (uint32_t)v9 & 0xfffffff;
        if (v58 == 0xfffffff) goto L_14259709f;
        v12 = v57 == 0xfffffff;
        v13 = v57 > v58;
    }
    if ((v12 | v13) != 0) {
        *(uint64_u *)v2 = *(uint64_u *)v14;
        *(uint64_u *)v14 = v9;
    }
L_14259709f:
    v59 = v2;
    while ((uint64_t)v59 > (uint64_t)a2) {
        v60 = v59 - 8;
        v61 = *(uint32_u *)v59 & 0xfffffff;
        v62 = *(uint32_u *)v60 & 0xfffffff;
        v63 = v61 == 0xfffffff;
        v64 = v62 == 0xfffffff;
        if (!v64 && (v63 | (v61 > v62)) != 0) break;
        if (!v63 && (v64 | (v62 > v61)) != 0) break;
        v59 = v60;
    }
    v65 = v2 + 8;
    while ((uint64_t)v65 < (uint64_t)a3) {
        v66 = *(uint32_u *)v59 & 0xfffffff;
        v67 = *(uint32_u *)v65 & 0xfffffff;
        v68 = v66 == 0xfffffff;
        v69 = v67 == 0xfffffff;
        if (!v69 && (v68 | (v66 > v67)) != 0) break;
        v70 = v65 + 8;
        if (!v68 && (v69 | (v67 > v66)) != 0) break;
        v65 = v70;
    }
    v71 = v65;
    v72 = v59;
    for (;;) {
        if ((uint64_t)v65 < (uint64_t)a3) {
            v73 = *(uint32_u *)v65 & 0xfffffff;
            v74 = *(uint32_u *)v59 & 0xfffffff;
            v75 = v73 == 0xfffffff;
            v76 = v74 == 0xfffffff;
            if (v76 || (v75 | (v73 > v74)) == 0) {
                if (!v75 && (v76 | (v74 > v73)) != 0) goto L_14259719f;
                if (v65 != v71) {
                    v77 = *(uint64_u *)v71;
                    *(uint64_u *)v71 = *(uint64_u *)v65;
                    *(uint64_u *)v65 = v77;
                }
                v71 = v71 + 8;
            }
            v65 = v65 + 8;
            continue;
        }
    L_14259719f:
        if ((uint64_t)v72 > (uint64_t)a2) {
            for (;;) {
                v78 = v72 - 8;
                v79 = *(uint32_u *)v59 & 0xfffffff;
                v80 = *(uint32_u *)v78 & 0xfffffff;
                v81 = v79 == 0xfffffff;
                v82 = v80 == 0xfffffff;
                if (v82 || (v81 | (v79 > v80)) == 0) {
                    if (!v81 && (v82 | (v80 > v79)) != 0) break;
                    v83 = v59 - 8;
                    if (v72 == v59) {
                        v59 = v83;
                    } else {
                        v84 = *(uint64_u *)v83;
                        *(uint64_u *)v83 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = v84;
                        v59 = v83;
                    }
                }
                if ((uint64_t)v78 <= (uint64_t)a2) goto L_b75;
                v72 = v78;
            }
        }
        v78 = v72;
    L_b75:
        if (v65 == a3 && v78 == a2) {
            a1->f0x0_64 = (uint64_t)v59;
            a1->f0x8_64 = (uint64_t)v71;
            return;
        }
        if (v78 == a2) {
            if (v71 != v65) {
                v85 = *(uint64_u *)v59;
                *(uint64_u *)v59 = *(uint64_u *)v71;
                *(uint64_u *)v71 = v85;
            }
            v86 = *(uint64_u *)v59;
            *(uint64_u *)v59 = *(uint64_u *)v65;
            *(uint64_u *)v65 = v86;
            v65 = v65 + 8;
            v59 = v59 + 8;
            v71 = v71 + 8;
            v72 = a2;
        } else {
            v72 = v78 - 8;
            if (v65 == a3) {
                v87 = v59 - 8;
                v88 = *(uint64_u *)v87;
                if (v78 != v59) {
                    v89 = *(uint64_u *)v72;
                    *(uint64_u *)v72 = v88;
                    *(uint64_u *)v87 = v89;
                    v88 = v89;
                }
                v71 = v71 - 8;
                *(uint64_u *)v87 = *(uint64_u *)v71;
                *(uint64_u *)v71 = v88;
                v59 = v87;
            } else {
                v90 = *(uint64_u *)v65;
                *(uint64_u *)v65 = *(uint64_u *)v72;
                *(uint64_u *)v72 = v90;
                v65 = v65 + 8;
            }
        }
    }
}
