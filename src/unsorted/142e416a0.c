#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e416a0.h"
#include "unsorted/140095400.h"

void sub_142e416a0(struct s_142e416a0_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v4, *v6, *v9, *v15, *v16, *v19, *v24, *v25, *v26, *v28, *v33, *v34, *v36, *v37, *v47,
        *v48, *v49, *v54, *v56, *v60;
    int64_t v2;
    uint32_t v5, v7, v17, v20, v27, v29, v35, v38, v42, v43, v50, v51, v53, v55;
    uint128_t v8, v10, v11, v21, v22, v23, v30, v31, v32, v39, v40, v41, v44, v45, v46, v52, v57, v58,
        v59, v61, v62, v63;
    uint64_t v12, v13, v14, v18;

    v1 = a3 - 16;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 4;
    v3 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5 << 4);
    if (v2 < 41) {
        v4 = v3 + 8;
        v5 = *(uint32_u *)v4;
        v6 = a2 + 8;
        if (v5 >= *(uint32_u *)v6) {
            v7 = v5;
        } else {
            v8 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v8;
            v7 = *(uint32_u *)v4;
        }
        if (*(uint32_u *)(a3 - 8) >= v7) {
            v9 = v3;
        } else {
            v10 = *(uint128_u *)v1;
            *(uint128_u *)v1 = *(uint128_u *)v3;
            *(uint128_u *)v3 = v10;
            if (*(uint32_u *)v4 >= *(uint32_u *)v6) {
                v9 = v3;
            } else {
                v11 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)a2;
                *(uint128_u *)a2 = v11;
                v9 = v3;
            }
        }
    } else {
        v12 = (uint64_t)(v2 + 1) >> 3;
        v13 = v12 << 4;
        v14 = v12 << 5;
        v15 = a2 + v13;
        v16 = v15 + 8;
        v17 = *(uint32_u *)v16;
        v18 = v14 + (uint64_t)a2;
        v19 = a2 + 8;
        if (v17 >= *(uint32_u *)v19) {
            v20 = v17;
        } else {
            v21 = *(uint128_u *)v15;
            *(uint128_u *)v15 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v21;
            v20 = *(uint32_u *)v16;
        }
        if (*(uint32_u *)(v18 + 8) < v20) {
            v22 = *(uint128_u *)v18;
            *(uint128_u *)v18 = *(uint128_u *)v15;
            *(uint128_u *)v15 = v22;
            if (*(uint32_u *)v16 < *(uint32_u *)v19) {
                v23 = *(uint128_u *)v15;
                *(uint128_u *)v15 = *(uint128_u *)a2;
                *(uint128_u *)a2 = v23;
            }
        }
        v24 = v3 + v13;
        v25 = v3 - v13;
        v26 = v3 + 8;
        v27 = *(uint32_u *)v26;
        v28 = v25 + 8;
        if (v27 >= *(uint32_u *)v28) {
            v29 = v27;
        } else {
            v30 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)v25;
            *(uint128_u *)v25 = v30;
            v29 = *(uint32_u *)v26;
        }
        if (*(uint32_u *)(v24 + 8) < v29) {
            v31 = *(uint128_u *)v24;
            *(uint128_u *)v24 = *(uint128_u *)v3;
            *(uint128_u *)v3 = v31;
            if (*(uint32_u *)v26 < *(uint32_u *)v28) {
                v32 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)v25;
                *(uint128_u *)v25 = v32;
            }
        }
        v33 = v1 + (-v12 << 4);
        v34 = v33 + 8;
        v35 = *(uint32_u *)v34;
        v36 = v1 - v14;
        v37 = v36 + 8;
        if (v35 >= *(uint32_u *)v37) {
            v38 = v35;
        } else {
            v39 = *(uint128_u *)v33;
            *(uint128_u *)v33 = *(uint128_u *)v36;
            *(uint128_u *)v36 = v39;
            v38 = *(uint32_u *)v34;
        }
        if (*(uint32_u *)(a3 - 8) < v38) {
            v40 = *(uint128_u *)v1;
            *(uint128_u *)v1 = *(uint128_u *)v33;
            *(uint128_u *)v33 = v40;
            if (*(uint32_u *)v34 < *(uint32_u *)v37) {
                v41 = *(uint128_u *)v33;
                *(uint128_u *)v33 = *(uint128_u *)v36;
                *(uint128_u *)v36 = v41;
            }
        }
        v42 = *(uint32_u *)v26;
        if (v42 >= *(uint32_u *)v16) {
            v43 = v42;
        } else {
            v44 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)v15;
            *(uint128_u *)v15 = v44;
            v43 = *(uint32_u *)v26;
        }
        if (*(uint32_u *)v34 >= v43) {
            v9 = v3;
        } else {
            v45 = *(uint128_u *)v33;
            *(uint128_u *)v33 = *(uint128_u *)v3;
            *(uint128_u *)v3 = v45;
            if (*(uint32_u *)v26 >= *(uint32_u *)v16) {
                v9 = v3;
            } else {
                v46 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)v15;
                *(uint128_u *)v15 = v46;
                v9 = v3;
            }
        }
    }
    while ((uint64_t)v9 > (uint64_t)a2) {
        if (*(uint32_u *)(v9 + 8) != *(uint32_u *)(v9 - 8)) break;
        v9 = v9 - 16;
    }
    v47 = v3 + 16;
    while ((uint64_t)v47 < (uint64_t)a3) {
        if (*(uint32_u *)(v9 + 8) != *(uint32_u *)(v47 + 8)) break;
        v47 = v47 + 16;
    }
    v48 = v47;
    v49 = v9;
    for (;;) {
        if ((uint64_t)v47 < (uint64_t)a3) {
            v50 = *(uint32_u *)(v9 + 8);
            v51 = *(uint32_u *)(v47 + 8);
            if (v50 >= v51) {
                if (v50 > v51) goto L_142e419d4;
                if (v47 != v48) {
                    v52 = *(uint128_u *)v48;
                    *(uint128_u *)v48 = *(uint128_u *)v47;
                    *(uint128_u *)v47 = v52;
                }
                v48 = v48 + 16;
            }
            v47 = v47 + 16;
            continue;
        }
    L_142e419d4:
        if ((uint64_t)v49 > (uint64_t)a2) {
            for (;;) {
                v53 = *(uint32_u *)(v9 + 8);
                v54 = v49 - 16;
                v55 = *(uint32_u *)(v49 - 8);
                if (v55 >= v53) {
                    if (v55 > v53) break;
                    v56 = v9 - 16;
                    if (v49 == v9) {
                        v9 = v56;
                    } else {
                        v57 = *(uint128_u *)v56;
                        *(uint128_u *)v56 = *(uint128_u *)v54;
                        *(uint128_u *)v54 = v57;
                        v9 = v56;
                    }
                }
                if ((uint64_t)v54 <= (uint64_t)a2) goto L_b49;
                v49 = v54;
            }
        }
        v54 = v49;
    L_b49:
        if (v47 == a3 && v54 == a2) {
            a1->f0x0_64 = (uint64_t)v9;
            a1->f0x8_64 = (uint64_t)v48;
            return;
        }
        if (v54 == a2) {
            if (v48 != v47) {
                v58 = *(uint128_u *)v9;
                *(uint128_u *)v9 = *(uint128_u *)v48;
                *(uint128_u *)v48 = v58;
            }
            v59 = *(uint128_u *)v9;
            *(uint128_u *)v9 = *(uint128_u *)v47;
            *(uint128_u *)v47 = v59;
            v47 = v47 + 16;
            v9 = v9 + 16;
            v48 = v48 + 16;
            v49 = a2;
        } else {
            v49 = v54 - 16;
            if (v47 == a3) {
                v60 = v9 - 16;
                if (v54 != v9) {
                    v61 = *(uint128_u *)v49;
                    *(uint128_u *)v49 = *(uint128_u *)v60;
                    *(uint128_u *)v60 = v61;
                }
                v62 = *(uint128_u *)v60;
                v48 = v48 - 16;
                *(uint128_u *)v60 = *(uint128_u *)v48;
                *(uint128_u *)v48 = v62;
                v9 = v60;
            } else {
                v63 = *(uint128_u *)v47;
                *(uint128_u *)v47 = *(uint128_u *)v49;
                *(uint128_u *)v49 = v63;
                v47 = v47 + 16;
            }
        }
    }
}
