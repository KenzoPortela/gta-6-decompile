#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bc2cc0.h"
#include "unsorted/140006c10.h"

uint64_t sub_145bc2cc0(void *a1, void *a2, void *a3)
{
    int64_t v1;
    void *v2, *v16, *v25, *v28, *v32, *v38;
    struct s_145bc2cc0_32 *v3, *v6, *v9, *v11, *v17, *v19, *v21, *v22, *v26, *v29, *v33, *v36, *v40, *v41,
        *v44;
    int32_t v4, v5, v7, v13, v14, v18, v23, v24, v27, v34, v35, v37, v42, v43;
    uint64_t v8, v10, v12, v15, v20, v30;
    struct s_145bc2cc0_33 *v31;
    struct s_145bc2cc0_34 *v39;

    v1 = (int64_t)((uint64_t)a3 - (uint64_t)a1) >> 3;
    if (v1 < 41) {
        v2 = *(ptr_u *)a2;
        v3 = *(ptr_u *)a1;
        v4 = *(uint32_u *)(v2 + 12);
        if (v4 >= (int32_t)v3->f0xc_32) {
            v5 = v4;
        } else {
            *(ptr_u *)a2 = v3;
            *(ptr_u *)a1 = v2;
            v2 = *(ptr_u *)a2;
            v5 = *(uint32_u *)(v2 + 12);
        }
        v6 = *(ptr_u *)a3;
        v7 = v6->f0xc_32;
        if (v7 >= v5) {
            return (uint64_t)v2;
        }
        *(ptr_u *)a3 = v2;
        *(ptr_u *)a2 = v6;
        v2 = a1;
    } else {
        v8 = v1 + 1;
        v9 = *(ptr_u *)a1;
        v10 = v8 & 0xfffffffffffffff8;
        v2 = a1 + v10;
        v11 = *(ptr_u *)v2;
        v12 = v8 >> 3;
        v13 = v11->f0xc_32;
        if (v13 < (int32_t)v9->f0xc_32) {
            *(ptr_u *)v2 = v9;
            *(ptr_u *)a1 = v11;
            v11 = *(ptr_u *)v2;
            v14 = v11->f0xc_32;
        } else {
            v14 = v13;
        }
        v15 = v12 << 4;
        v16 = a1 + v15;
        v17 = *(ptr_u *)v16;
        v18 = v17->f0xc_32;
        if (v18 < v14) {
            *(ptr_u *)v16 = v11;
            *(ptr_u *)v2 = v17;
            v19 = *(ptr_u *)a1;
            if (v18 < (int32_t)v19->f0xc_32) {
                *(ptr_u *)v2 = v19;
                *(ptr_u *)a1 = v17;
            }
        }
        v20 = -v12;
        v21 = *(ptr_u *)(a2 - v10);
        v22 = *(ptr_u *)a2;
        v23 = v22->f0xc_32;
        if (v23 >= (int32_t)v21->f0xc_32) {
            v24 = v23;
        } else {
            *(ptr_u *)a2 = v21;
            *(ptr_u *)(a2 + (v20 << 3)) = v22;
            v22 = *(ptr_u *)a2;
            v24 = v22->f0xc_32;
        }
        v25 = a2 + v10;
        v26 = *(ptr_u *)v25;
        v27 = v26->f0xc_32;
        if (v27 < v24) {
            *(ptr_u *)v25 = v22;
            *(ptr_u *)a2 = v26;
            v28 = a2 + (v20 << 3);
            v29 = *(ptr_u *)v28;
            if (v27 < (int32_t)v29->f0xc_32) {
                *(ptr_u *)a2 = v29;
                *(ptr_u *)v28 = v26;
            }
        }
        v30 = -(v12 << 1);
        v31 = *(ptr_u *)(a3 - v15);
        v32 = a3 + (v20 << 3);
        v33 = *(ptr_u *)v32;
        v34 = v33->f0xc_32;
        if (v34 >= (int32_t)v31->f0xc_32) {
            v35 = v34;
        } else {
            *(ptr_u *)v32 = v31;
            *(ptr_u *)(a3 + (v30 << 3)) = v33;
            v33 = *(ptr_u *)v32;
            v35 = v33->f0xc_32;
        }
        v36 = *(ptr_u *)a3;
        v37 = v36->f0xc_32;
        if (v37 < v35) {
            *(ptr_u *)a3 = v33;
            *(ptr_u *)v32 = v36;
            v38 = a3 + (v30 << 3);
            v39 = *(ptr_u *)v38;
            if (v37 < (int32_t)v39->f0xc_32) {
                *(ptr_u *)v32 = v39;
                *(ptr_u *)v38 = v36;
            }
        }
        v40 = *(ptr_u *)a2;
        v41 = *(ptr_u *)v2;
        v42 = v40->f0xc_32;
        if (v42 < (int32_t)v41->f0xc_32) {
            *(ptr_u *)a2 = v41;
            *(ptr_u *)v2 = v40;
            v40 = *(ptr_u *)a2;
            v43 = v40->f0xc_32;
        } else {
            v43 = v42;
        }
        v6 = *(ptr_u *)v32;
        v7 = v6->f0xc_32;
        if (v7 >= v43) {
            return (uint64_t)v2;
        }
        *(ptr_u *)v32 = v40;
        *(ptr_u *)a2 = v6;
    }
    v44 = *(ptr_u *)v2;
    if (v7 < (int32_t)v44->f0xc_32) {
        *(ptr_u *)a2 = v44;
        *(ptr_u *)v2 = v6;
    }
    return (uint64_t)v2;
}
