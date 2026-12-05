#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c8980.h"
#include "unsorted/140095400.h"

void sub_1432c8980(struct s_1432c8980_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v7, *v11, *v16, *v21, *v22, *v24, *v25, *v29, *v31, *v36, *v37, *v38, *v39, *v44,
        *v46, *v50;
    int64_t v3;
    float v4, v5, v12, v18, v26, v32, v33, v40, v41, v43, v45;
    uint64_t v6, v8, v9, v10, v13, v14, v15, v17, v19, v20, v23, v27, v28, v30, v34, v35, v42, v47, v48,
        v49, v51, v52, v53;

    v1 = a3 - 8;
    v2 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (v3 < 41) {
        v4 = *(float_u *)v2;
        if (!(*(float_u *)a2 > v4)) {
            v5 = v4;
        } else {
            v6 = *(uint64_u *)v2;
            *(uint64_u *)v2 = *(uint64_u *)a2;
            *(uint64_u *)a2 = v6;
            v5 = *(float_u *)v2;
        }
        if (!(v5 > *(float_u *)v1)) {
            v7 = v2;
        } else {
            v8 = *(uint64_u *)v1;
            *(uint64_u *)v1 = *(uint64_u *)v2;
            *(uint64_u *)v2 = v8;
            if (!(*(float_u *)a2 > as_f32((uint32_t)v8))) {
                v7 = v2;
            } else {
                *(uint64_u *)v2 = *(uint64_u *)a2;
                *(uint64_u *)a2 = v8;
                v7 = v2;
            }
        }
    } else {
        v9 = v3 + 1;
        v10 = v9 & 0xfffffffffffffff8;
        v11 = a2 + v10;
        v12 = *(float_u *)v11;
        v13 = v9 >> 3;
        if (*(float_u *)a2 > v12) {
            v14 = *(uint64_u *)v11;
            *(uint64_u *)v11 = *(uint64_u *)a2;
            *(uint64_u *)a2 = v14;
            v12 = *(float_u *)v11;
        }
        v15 = v13 << 4;
        v16 = a2 + v15;
        if (v12 > *(float_u *)v16) {
            v17 = *(uint64_u *)v16;
            *(uint64_u *)v16 = *(uint64_u *)v11;
            *(uint64_u *)v11 = v17;
            if (*(float_u *)a2 > as_f32((uint32_t)v17)) {
                *(uint64_u *)v11 = *(uint64_u *)a2;
                *(uint64_u *)a2 = v17;
            }
        }
        v18 = *(float_u *)v2;
        v19 = -v13;
        if (*(float_u *)(v2 - v10) > v18) {
            v20 = *(uint64_u *)v2;
            v21 = v2 + (v19 << 3);
            *(uint64_u *)v2 = *(uint64_u *)v21;
            *(uint64_u *)v21 = v20;
            v18 = *(float_u *)v2;
        }
        v22 = v2 + v10;
        if (v18 > *(float_u *)v22) {
            v23 = *(uint64_u *)v22;
            *(uint64_u *)v22 = *(uint64_u *)v2;
            *(uint64_u *)v2 = v23;
            v24 = v2 + (v19 << 3);
            if (*(float_u *)v24 > as_f32((uint32_t)v23)) {
                *(uint64_u *)v2 = *(uint64_u *)v24;
                *(uint64_u *)v24 = v23;
            }
        }
        v25 = v1 + (v19 << 3);
        v26 = *(float_u *)v25;
        v27 = -(v13 << 1);
        if (*(float_u *)(v1 - v15) > v26) {
            v28 = *(uint64_u *)v25;
            v29 = v1 + (v27 << 3);
            *(uint64_u *)v25 = *(uint64_u *)v29;
            *(uint64_u *)v29 = v28;
            v26 = *(float_u *)v25;
        }
        if (v26 > *(float_u *)v1) {
            v30 = *(uint64_u *)v1;
            *(uint64_u *)v1 = *(uint64_u *)v25;
            *(uint64_u *)v25 = v30;
            v31 = v1 + (v27 << 3);
            if (*(float_u *)v31 > as_f32((uint32_t)v30)) {
                *(uint64_u *)v25 = *(uint64_u *)v31;
                *(uint64_u *)v31 = v30;
            }
        }
        v32 = *(float_u *)v2;
        if (!(*(float_u *)v11 > v32)) {
            v33 = v32;
        } else {
            v34 = *(uint64_u *)v2;
            *(uint64_u *)v2 = *(uint64_u *)v11;
            *(uint64_u *)v11 = v34;
            v33 = *(float_u *)v2;
        }
        if (!(v33 > *(float_u *)v25)) {
            v7 = v2;
        } else {
            v35 = *(uint64_u *)v25;
            *(uint64_u *)v25 = *(uint64_u *)v2;
            *(uint64_u *)v2 = v35;
            if (!(*(float_u *)v11 > as_f32((uint32_t)v35))) {
                v7 = v2;
            } else {
                *(uint64_u *)v2 = *(uint64_u *)v11;
                *(uint64_u *)v11 = v35;
                v7 = v2;
            }
        }
    }
    while ((uint64_t)v7 > (uint64_t)a2) {
        v36 = v7 - 8;
        if (f32_lessgreater(*(float_u *)v36, *(float_u *)v7)) break;
        v7 = v36;
    }
    v37 = v2 + 8;
    while ((uint64_t)v37 < (uint64_t)a3) {
        if (f32_lessgreater(*(float_u *)v37, *(float_u *)v7)) break;
        v37 = v37 + 8;
    }
    v38 = v37;
    v39 = v7;
    for (;;) {
        if ((uint64_t)v37 < (uint64_t)a3) {
            v40 = *(float_u *)v7;
            v41 = *(float_u *)v37;
            if (!(v41 > v40)) {
                if (v40 > v41) goto L_b39;
                if (v37 != v38) {
                    v42 = *(uint64_u *)v38;
                    *(uint64_u *)v38 = *(uint64_u *)v37;
                    *(uint64_u *)v37 = v42;
                }
                v38 = v38 + 8;
            }
            v37 = v37 + 8;
            continue;
        }
    L_b39:
        if ((uint64_t)v39 > (uint64_t)a2) {
            for (;;) {
                v43 = *(float_u *)v7;
                v44 = v39 - 8;
                v45 = *(float_u *)v44;
                if (!(v43 > v45)) {
                    if (v45 > v43) break;
                    v46 = v7 - 8;
                    if (v39 == v7) {
                        v7 = v46;
                    } else {
                        v47 = *(uint64_u *)v46;
                        *(uint64_u *)v46 = *(uint64_u *)v44;
                        *(uint64_u *)v44 = v47;
                        v7 = v46;
                    }
                }
                if ((uint64_t)v44 <= (uint64_t)a2) goto L_b49;
                v39 = v44;
            }
        }
        v44 = v39;
    L_b49:
        if (v37 == a3 && v44 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v38;
            return;
        }
        if (v44 == a2) {
            if (v38 != v37) {
                v48 = *(uint64_u *)v7;
                *(uint64_u *)v7 = *(uint64_u *)v38;
                *(uint64_u *)v38 = v48;
            }
            v49 = *(uint64_u *)v7;
            *(uint64_u *)v7 = *(uint64_u *)v37;
            *(uint64_u *)v37 = v49;
            v37 = v37 + 8;
            v7 = v7 + 8;
            v38 = v38 + 8;
            v39 = a2;
        } else {
            v39 = v44 - 8;
            if (v37 == a3) {
                v50 = v7 - 8;
                v51 = *(uint64_u *)v50;
                if (v44 != v7) {
                    v52 = *(uint64_u *)v39;
                    *(uint64_u *)v39 = v51;
                    *(uint64_u *)v50 = v52;
                    v51 = v52;
                }
                v38 = v38 - 8;
                *(uint64_u *)v50 = *(uint64_u *)v38;
                *(uint64_u *)v38 = v51;
                v7 = v50;
            } else {
                v53 = *(uint64_u *)v37;
                *(uint64_u *)v37 = *(uint64_u *)v39;
                *(uint64_u *)v39 = v53;
                v37 = v37 + 8;
            }
        }
    }
}
