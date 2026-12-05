#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14302dbc0.h"
#include "unsorted/140095400.h"

void sub_14302dbc0(struct s_14302dbc0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v7, *v9, *v17, *v23, *v24, *v26, *v27, *v32, *v34, *v38, *v39, *v40, *v41, *v46, *v48,
        *v52;
    int64_t v3;
    int32_t v4, v5, v12, v14, v19, v21, v28, v30, v35, v36, v42, v43, v45, v47;
    uint64_t v6, v8, v10, v11, v13, v15, v16, v18, v20, v22, v25, v29, v31, v33, v37, v44, v49, v50, v51,
        v53, v54, v55;

    v1 = a3 - 8;
    v2 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (v3 < 41) {
        v4 = *(uint32_u *)v2;
        if (v4 >= *(int32_u *)a2) {
            v5 = v4;
        } else {
            v6 = *(uint64_u *)v2;
            *(uint64_u *)v2 = *(uint64_u *)a2;
            *(uint64_u *)a2 = v6;
            v5 = *(uint32_u *)v2;
        }
        if (*(int32_u *)v1 >= v5) {
            v7 = v2;
            goto L_b26;
        }
        v8 = *(uint64_u *)v1;
        *(uint64_u *)v1 = *(uint64_u *)v2;
        *(uint64_u *)v2 = v8;
        if (*(int32_u *)a2 <= (int32_t)v8) {
            v7 = v2;
            goto L_b26;
        }
        v9 = a2;
    } else {
        v10 = v3 + 1;
        v11 = v10 & 0xfffffffffffffff8;
        v9 = a2 + v11;
        v12 = *(uint32_u *)v9;
        v13 = v10 >> 3;
        if (v12 >= *(int32_u *)a2) {
            v14 = v12;
        } else {
            v15 = *(uint64_u *)v9;
            *(uint64_u *)v9 = *(uint64_u *)a2;
            *(uint64_u *)a2 = v15;
            v14 = *(uint32_u *)v9;
        }
        v16 = v13 << 4;
        v17 = a2 + v16;
        if (*(int32_u *)v17 < v14) {
            v18 = *(uint64_u *)v17;
            *(uint64_u *)v17 = *(uint64_u *)v9;
            *(uint64_u *)v9 = v18;
            if (*(int32_u *)a2 > (int32_t)v18) {
                *(uint64_u *)v9 = *(uint64_u *)a2;
                *(uint64_u *)a2 = v18;
            }
        }
        v19 = *(uint32_u *)v2;
        v20 = -v13;
        if (v19 >= *(int32_u *)(v2 - v11)) {
            v21 = v19;
        } else {
            v22 = *(uint64_u *)v2;
            v23 = v2 + (v20 << 3);
            *(uint64_u *)v2 = *(uint64_u *)v23;
            *(uint64_u *)v23 = v22;
            v21 = *(uint32_u *)v2;
        }
        v24 = v2 + v11;
        if (*(int32_u *)v24 < v21) {
            v25 = *(uint64_u *)v24;
            *(uint64_u *)v24 = *(uint64_u *)v2;
            *(uint64_u *)v2 = v25;
            v26 = v2 + (v20 << 3);
            if (*(int32_u *)v26 > (int32_t)v25) {
                *(uint64_u *)v2 = *(uint64_u *)v26;
                *(uint64_u *)v26 = v25;
            }
        }
        v27 = v1 + (v20 << 3);
        v28 = *(uint32_u *)v27;
        v29 = -(v13 << 1);
        if (v28 >= *(int32_u *)(v1 - v16)) {
            v30 = v28;
        } else {
            v31 = *(uint64_u *)v27;
            v32 = v1 + (v29 << 3);
            *(uint64_u *)v27 = *(uint64_u *)v32;
            *(uint64_u *)v32 = v31;
            v30 = *(uint32_u *)v27;
        }
        if (*(int32_u *)v1 < v30) {
            v33 = *(uint64_u *)v1;
            *(uint64_u *)v1 = *(uint64_u *)v27;
            *(uint64_u *)v27 = v33;
            v34 = v1 + (v29 << 3);
            if (*(int32_u *)v34 > (int32_t)v33) {
                *(uint64_u *)v27 = *(uint64_u *)v34;
                *(uint64_u *)v34 = v33;
            }
        }
        v35 = *(uint32_u *)v2;
        if (v35 >= *(int32_u *)v9) {
            v36 = v35;
        } else {
            v37 = *(uint64_u *)v2;
            *(uint64_u *)v2 = *(uint64_u *)v9;
            *(uint64_u *)v9 = v37;
            v36 = *(uint32_u *)v2;
        }
        if (*(int32_u *)v27 >= v36) {
            v7 = v2;
            goto L_b26;
        }
        v8 = *(uint64_u *)v27;
        *(uint64_u *)v27 = *(uint64_u *)v2;
        *(uint64_u *)v2 = v8;
        if (*(int32_u *)v9 <= (int32_t)v8) {
            v7 = v2;
            goto L_b26;
        }
    }
    *(uint64_u *)v2 = *(uint64_u *)v9;
    *(uint64_u *)v9 = v8;
    v7 = v2;
L_b26:
    while ((uint64_t)v7 > (uint64_t)a2) {
        v38 = v7 - 8;
        if (*(uint32_u *)v7 != *(uint32_u *)v38) break;
        v7 = v38;
    }
    v39 = v2 + 8;
    while ((uint64_t)v39 < (uint64_t)a3) {
        if (*(uint32_u *)v7 != *(uint32_u *)v39) break;
        v39 = v39 + 8;
    }
    v40 = v39;
    v41 = v7;
    for (;;) {
        if ((uint64_t)v39 < (uint64_t)a3) {
            v42 = *(uint32_u *)v7;
            v43 = *(uint32_u *)v39;
            if (v42 >= v43) {
                if (v42 > v43) goto L_14302dda7;
                if (v39 != v40) {
                    v44 = *(uint64_u *)v40;
                    *(uint64_u *)v40 = *(uint64_u *)v39;
                    *(uint64_u *)v39 = v44;
                }
                v40 = v40 + 8;
            }
            v39 = v39 + 8;
            continue;
        }
    L_14302dda7:
        if ((uint64_t)v41 > (uint64_t)a2) {
            for (;;) {
                v45 = *(uint32_u *)v7;
                v46 = v41 - 8;
                v47 = *(uint32_u *)v46;
                if (v47 >= v45) {
                    if (v47 > v45) break;
                    v48 = v7 - 8;
                    if (v41 == v7) {
                        v7 = v48;
                    } else {
                        v49 = *(uint64_u *)v48;
                        *(uint64_u *)v48 = *(uint64_u *)v46;
                        *(uint64_u *)v46 = v49;
                        v7 = v48;
                    }
                }
                if ((uint64_t)v46 <= (uint64_t)a2) goto L_b49;
                v41 = v46;
            }
        }
        v46 = v41;
    L_b49:
        if (v39 == a3 && v46 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v40;
            return;
        }
        if (v46 == a2) {
            if (v40 != v39) {
                v50 = *(uint64_u *)v7;
                *(uint64_u *)v7 = *(uint64_u *)v40;
                *(uint64_u *)v40 = v50;
            }
            v51 = *(uint64_u *)v7;
            *(uint64_u *)v7 = *(uint64_u *)v39;
            *(uint64_u *)v39 = v51;
            v39 = v39 + 8;
            v7 = v7 + 8;
            v40 = v40 + 8;
            v41 = a2;
        } else {
            v41 = v46 - 8;
            if (v39 == a3) {
                v52 = v7 - 8;
                v53 = *(uint64_u *)v52;
                if (v46 != v7) {
                    v54 = *(uint64_u *)v41;
                    *(uint64_u *)v41 = v53;
                    *(uint64_u *)v52 = v54;
                    v53 = v54;
                }
                v40 = v40 - 8;
                *(uint64_u *)v52 = *(uint64_u *)v40;
                *(uint64_u *)v40 = v53;
                v7 = v52;
            } else {
                v55 = *(uint64_u *)v39;
                *(uint64_u *)v39 = *(uint64_u *)v41;
                *(uint64_u *)v41 = v55;
                v39 = v39 + 8;
            }
        }
    }
}
