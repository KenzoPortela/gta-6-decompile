#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14264a230.h"
#include "unsorted/1408af030.h"
#include "unsorted/141493640.h"

void sub_14264a230(struct s_14264a230_0 *a1, struct s_14264a230_1 *a2, void *a3)
{
    void *v1, *v18, *v22, *v24, *v26, *v27, *v30, *v33, *v39, *v40, *v55;
    struct s_14264a230_1 *v2, *v7, *v9, *v38, *v41, *v46, *v48, *v52;
    int64_t v3;
    float v4, v5, v14, v20, v28, v34, v35, v42, v43, v45, v47;
    uint64_t v6, v8, v12, v13, v15, v16, v17, v19, v21, v23, v25, v29, v31, v32, v36, v37, v44, v49, v50,
        v51, v53, v56;
    uint32_t v10, v11, v54;

    v1 = a3 - 8;
    v2 = (void *)a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (v3 < 41) {
        v4 = v2->f0x0_f32;
        if (!(v4 > a2->f0x0_f32)) {
            v5 = v4;
        } else {
            v6 = v2->f0x0_64;
            v2->f0x0_64 = a2->f0x0_64;
            a2->f0x0_64 = v6;
            v5 = v2->f0x0_f32;
        }
        if (!(*(float_u *)v1 > v5)) {
            v7 = v2;
            goto L_b27;
        }
        v8 = *(uint64_u *)v1;
        *(uint64_u *)v1 = v2->f0x0_64;
        v2->f0x0_64 = v8;
        if (!(as_f32((uint32_t)v8) > a2->f0x0_f32)) {
            v7 = v2;
            goto L_b27;
        }
        v9 = a2;
        v10 = v8;
        v11 = v8 >> 32;
    } else {
        v12 = v3 + 1;
        v13 = v12 & 0xfffffffffffffff8;
        v9 = (void *)a2 + v13;
        v14 = v9->f0x0_f32;
        v15 = v12 >> 3;
        if (v14 > a2->f0x0_f32) {
            v16 = v9->f0x0_64;
            v9->f0x0_64 = a2->f0x0_64;
            a2->f0x0_64 = v16;
            v14 = v9->f0x0_f32;
        }
        v17 = v15 << 4;
        v18 = (void *)a2 + v17;
        if (*(float_u *)v18 > v14) {
            v19 = *(uint64_u *)v18;
            *(uint64_u *)v18 = v9->f0x0_64;
            v9->f0x0_64 = v19;
            if (as_f32((uint32_t)v19) > a2->f0x0_f32) {
                v9->f0x0_64 = a2->f0x0_64;
                a2->f0x0_64 = v19;
            }
        }
        v20 = v2->f0x0_f32;
        v21 = -v15;
        if (v20 > *(float_u *)((void *)v2 - v13)) {
            v22 = (void *)v2 + (v21 << 3);
            v23 = v2->f0x0_64;
            v2->f0x0_64 = *(uint64_u *)v22;
            *(uint64_u *)v22 = v23;
            v20 = v2->f0x0_f32;
        }
        v24 = (void *)v2 + v13;
        if (*(float_u *)v24 > v20) {
            v25 = *(uint64_u *)v24;
            *(uint64_u *)v24 = v2->f0x0_64;
            v2->f0x0_64 = v25;
            v26 = (void *)v2 + (v21 << 3);
            if (as_f32((uint32_t)v25) > *(float_u *)v26) {
                v2->f0x0_64 = *(uint64_u *)v26;
                *(uint64_u *)v26 = v25;
            }
        }
        v27 = v1 + (v21 << 3);
        v28 = *(float_u *)v27;
        v29 = -(v15 << 1);
        if (v28 > *(float_u *)(v1 - v17)) {
            v30 = v1 + (v29 << 3);
            v31 = *(uint64_u *)v27;
            *(uint64_u *)v27 = *(uint64_u *)v30;
            *(uint64_u *)v30 = v31;
            v28 = *(float_u *)v27;
        }
        if (*(float_u *)v1 > v28) {
            v32 = *(uint64_u *)v1;
            *(uint64_u *)v1 = *(uint64_u *)v27;
            *(uint64_u *)v27 = v32;
            v33 = v1 + (v29 << 3);
            if (as_f32((uint32_t)v32) > *(float_u *)v33) {
                *(uint64_u *)v27 = *(uint64_u *)v33;
                *(uint64_u *)v33 = v32;
            }
        }
        v34 = v2->f0x0_f32;
        if (!(v34 > v9->f0x0_f32)) {
            v35 = v34;
        } else {
            v36 = v2->f0x0_64;
            v2->f0x0_64 = v9->f0x0_64;
            v9->f0x0_64 = v36;
            v35 = v2->f0x0_f32;
        }
        if (!(*(float_u *)v27 > v35)) {
            v7 = v2;
            goto L_b27;
        }
        v37 = *(uint64_u *)v27;
        *(uint64_u *)v27 = v2->f0x0_64;
        v2->f0x0_64 = v37;
        if (!(as_f32((uint32_t)v37) > v9->f0x0_f32)) {
            v7 = v2;
            goto L_b27;
        }
        v10 = v37;
        v11 = v37 >> 32;
    }
    v2->f0x0_64 = v9->f0x0_64;
    v9->f0x0_32 = v10;
    v9->f0x4_32 = v11;
    v7 = v2;
L_b27:
    while ((uint64_t)v7 > (uint64_t)a2) {
        v38 = (void *)v7 - 8;
        if (f32_lessgreater(v38->f0x0_f32, v7->f0x0_f32)) break;
        v7 = v38;
    }
    v39 = (void *)v2 + 8;
    while ((uint64_t)v39 < (uint64_t)a3) {
        if (f32_lessgreater(*(float_u *)v39, v7->f0x0_f32)) break;
        v39 = v39 + 8;
    }
    v40 = v39;
    v41 = v7;
    for (;;) {
        if ((uint64_t)v39 < (uint64_t)a3) {
            v42 = v7->f0x0_f32;
            v43 = *(float_u *)v39;
            if (!(v42 > v43)) {
                if (v43 > v42) goto L_b40;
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
    L_b40:
        if ((uint64_t)v41 > (uint64_t)a2) {
            for (;;) {
                v45 = v7->f0x0_f32;
                v46 = (void *)v41 - 8;
                v47 = v46->f0x0_f32;
                if (!(v47 > v45)) {
                    if (v45 > v47) break;
                    v48 = (void *)v7 - 8;
                    if (v41 == v7) {
                        v7 = v48;
                    } else {
                        v49 = v48->f0x0_64;
                        v48->f0x0_64 = v46->f0x0_64;
                        v46->f0x0_64 = v49;
                        v7 = v48;
                    }
                }
                if ((uint64_t)v46 <= (uint64_t)a2) goto L_b50;
                v41 = v46;
            }
        }
        v46 = v41;
    L_b50:
        if (v39 == a3 && v46 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v40;
            return;
        }
        if (v46 == a2) {
            if (v40 != v39) {
                v50 = v7->f0x0_64;
                v7->f0x0_64 = *(uint64_u *)v40;
                *(uint64_u *)v40 = v50;
            }
            v51 = v7->f0x0_64;
            v7->f0x0_64 = *(uint64_u *)v39;
            *(uint64_u *)v39 = v51;
            v39 = v39 + 8;
            v7 = (void *)v7 + 8;
            v40 = v40 + 8;
            v41 = a2;
        } else {
            v41 = (void *)v46 - 8;
            if (v39 == a3) {
                v52 = (void *)v7 - 8;
                if (v46 == v7) {
                    v53 = v52->f0x0_32;
                    v54 = *(uint32_u *)((void *)v7 - 4);
                } else {
                    v53 = v41->f0x0_64;
                    v41->f0x0_64 = v52->f0x0_64;
                    v52->f0x0_64 = v53;
                    v54 = v53 >> 32;
                }
                v55 = v40 - 8;
                v52->f0x0_64 = *(uint64_u *)v55;
                *(uint32_u *)v55 = v53;
                *(uint32_u *)(v40 - 4) = v54;
                v7 = v52;
                v40 = v55;
            } else {
                v56 = *(uint64_u *)v39;
                *(uint64_u *)v39 = v41->f0x0_64;
                v41->f0x0_64 = v56;
                v39 = v39 + 8;
            }
        }
    }
}
