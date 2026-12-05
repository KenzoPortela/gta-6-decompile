#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c07b10.h"
#include "unsorted/1405cebc0.h"
#include "unsorted/141dfa5e0.h"

void sub_145c07b10(struct s_145c07b10_0 *a1, struct s_145c07b10_1 *a2, struct s_145c07b10_2 *a3)
{
    int64_t v1;
    uint16_t v2, v3, v4, v6, v7, v8, v10, v14, v16, v18, v20, v23, v24, v26, v27, v28, v31, v34, v36,
        v37, v40, v43, v44, v47, v50, v51, v52, v55, v56, v57, v58, v60, v61, v62, v64;
    uint64_t v5, v9, v11, v12, v17, v19, v21, v25, v30, v32, v38, v46, v48, v53, v59, v63;
    void *v13, *v15, *v22, *v29, *v33, *v35, *v39, *v41, *v42, *v45, *v49, *v54;

    v1 = (int64_t)((uint64_t)a3 - (uint64_t)a1) >> 3;
    if (v1 < 41) {
        v2 = a2->f0x2_16;
        v3 = a2->f0x0_16;
        v4 = a1->f0x0_16;
        if ((uint8_t)(v3 == v4 ? (uint32_t)(v2 < a1->f0x2_16) : (uint32_t)(v3 < v4)) == 1) {
            v5 = a2->f0x0_64;
            a2->f0x0_64 = a1->f0x0_64;
            a1->f0x0_64 = v5;
            v6 = a2->f0x2_16;
        } else {
            v6 = v2;
        }
        v7 = a3->f0x0_16;
        v8 = a2->f0x0_16;
        if ((uint8_t)(v7 == v8 ? (uint32_t)(a3->f0x2_16 < v6) : (uint32_t)(v7 < v8)) == 1) {
            v9 = a3->f0x0_64;
            a3->f0x0_64 = a2->f0x0_64;
            a2->f0x0_64 = v9;
            v10 = a1->f0x0_16;
            if ((uint8_t)(v10 == (uint16_t)v9 ? (uint32_t)(a1->f0x2_16 > (uint16_t)(v9 >> 16)) : (uint32_t)(v10 > (uint16_t)v9)) == 1) {
                a2->f0x0_64 = a1->f0x0_64;
                a1->f0x0_64 = v9;
            }
        }
    } else {
        v11 = v1 + 1;
        v12 = v11 & 0xfffffffffffffff8;
        v13 = (void *)a1 + v12;
        v14 = *(uint16_u *)v13;
        v15 = v13 + 2;
        v16 = *(uint16_u *)v15;
        v17 = v11 >> 3;
        v18 = a1->f0x0_16;
        if ((uint8_t)(v14 == v18 ? (uint32_t)(v16 < a1->f0x2_16) : (uint32_t)(v14 < v18)) == 1) {
            v19 = *(uint64_u *)v13;
            *(uint64_u *)v13 = a1->f0x0_64;
            a1->f0x0_64 = v19;
            v20 = *(uint16_u *)v15;
        } else {
            v20 = v16;
        }
        v21 = v17 << 4;
        v22 = (void *)a1 + v21;
        v23 = *(uint16_u *)v22;
        v24 = *(uint16_u *)v13;
        if ((uint8_t)(v23 == v24 ? (uint32_t)(*(uint16_u *)(v22 + 2) < v20) : (uint32_t)(v23 < v24)) == 1) {
            v25 = *(uint64_u *)v22;
            *(uint64_u *)v22 = *(uint64_u *)v13;
            *(uint64_u *)v13 = v25;
            v26 = a1->f0x0_16;
            if ((uint8_t)(v26 == (uint16_t)v25 ? (uint32_t)(a1->f0x2_16 > (uint16_t)(v25 >> 16)) : (uint32_t)(v26 > (uint16_t)v25)) == 1) {
                *(uint64_u *)v13 = a1->f0x0_64;
                a1->f0x0_64 = v25;
            }
        }
        v27 = a2->f0x2_16;
        v28 = a2->f0x0_16;
        v29 = (void *)a2 - v12;
        v30 = -v17;
        v31 = *(uint16_u *)v29;
        if ((uint8_t)(v28 == v31 ? (uint32_t)(v27 < *(uint16_u *)(v29 + 2)) : (uint32_t)(v28 < v31)) == 1) {
            v32 = a2->f0x0_64;
            v33 = (void *)a2 + (v30 << 3);
            a2->f0x0_64 = *(uint64_u *)v33;
            *(uint64_u *)v33 = v32;
            v34 = a2->f0x2_16;
        } else {
            v34 = v27;
        }
        v35 = (void *)a2 + v12;
        v36 = *(uint16_u *)v35;
        v37 = a2->f0x0_16;
        if ((uint8_t)(v36 == v37 ? (uint32_t)(*(uint16_u *)(v35 + 2) < v34) : (uint32_t)(v36 < v37)) == 1) {
            v38 = *(uint64_u *)v35;
            *(uint64_u *)v35 = a2->f0x0_64;
            a2->f0x0_64 = v38;
            v39 = (void *)a2 + (v30 << 3);
            v40 = *(uint16_u *)v39;
            if ((uint8_t)(v40 == (uint16_t)v38 ? (uint32_t)(*(uint16_u *)(v39 + 2) > (uint16_t)(v38 >> 16)) : (uint32_t)(v40 > (uint16_t)v38)) == 1) {
                a2->f0x0_64 = *(uint64_u *)v39;
                *(uint64_u *)v39 = v38;
            }
        }
        v41 = (void *)a3 + (v30 << 3);
        v42 = v41 + 2;
        v43 = *(uint16_u *)v42;
        v44 = *(uint16_u *)v41;
        v45 = (void *)a3 - v21;
        v46 = -(v17 << 1);
        v47 = *(uint16_u *)v45;
        if ((uint8_t)(v44 != v47 ? (uint32_t)(v44 < v47) : (uint32_t)(v43 < *(uint16_u *)(v45 + 2))) == 1) {
            v48 = *(uint64_u *)v41;
            v49 = (void *)a3 + (v46 << 3);
            *(uint64_u *)v41 = *(uint64_u *)v49;
            *(uint64_u *)v49 = v48;
            v50 = *(uint16_u *)v42;
        } else {
            v50 = v43;
        }
        v51 = a3->f0x0_16;
        v52 = *(uint16_u *)v41;
        if ((uint8_t)(v51 != v52 ? (uint32_t)(v51 < v52) : (uint32_t)(a3->f0x2_16 < v50)) == 1) {
            v53 = a3->f0x0_64;
            a3->f0x0_64 = *(uint64_u *)v41;
            *(uint64_u *)v41 = v53;
            v54 = (void *)a3 + (v46 << 3);
            v55 = *(uint16_u *)v54;
            if ((uint8_t)(v55 == (uint16_t)v53 ? (uint32_t)(*(uint16_u *)(v54 + 2) > (uint16_t)(v53 >> 16)) : (uint32_t)(v55 > (uint16_t)v53)) == 1) {
                *(uint64_u *)v41 = *(uint64_u *)v54;
                *(uint64_u *)v54 = v53;
            }
        }
        v56 = a2->f0x2_16;
        v57 = a2->f0x0_16;
        v58 = *(uint16_u *)v13;
        if ((uint8_t)(v57 == v58 ? (uint32_t)(v56 < *(uint16_u *)v15) : (uint32_t)(v57 < v58)) == 1) {
            v59 = a2->f0x0_64;
            a2->f0x0_64 = *(uint64_u *)v13;
            *(uint64_u *)v13 = v59;
            v60 = a2->f0x2_16;
        } else {
            v60 = v56;
        }
        v61 = *(uint16_u *)v41;
        v62 = a2->f0x0_16;
        if ((uint8_t)(v61 == v62 ? (uint32_t)(*(uint16_u *)v42 < v60) : (uint32_t)(v61 < v62)) == 1) {
            v63 = *(uint64_u *)v41;
            *(uint64_u *)v41 = a2->f0x0_64;
            a2->f0x0_64 = v63;
            v64 = *(uint16_u *)v13;
            if ((uint8_t)(v64 == (uint16_t)v63 ? (uint32_t)(*(uint16_u *)v15 > (uint16_t)(v63 >> 16)) : (uint32_t)(v64 > (uint16_t)v63)) == 1) {
                a2->f0x0_64 = *(uint64_u *)v13;
                *(uint64_u *)v13 = v63;
            }
        }
    }
    return;
}
