#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14332a8f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140019da0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140d11730.h"
#include "unsorted/14190f1b0.h"
#include "unsorted/14330b5b0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e737c0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144ef66b0.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/14504eed0.h"
#include "unsorted/1452f0240.h"

uint64_t sub_14332a8f0(struct s_14332a8f0_0 *a1, struct s_14332a8f0_1 *a2, struct s_14332a8f0_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t r14;
    uint8_t v1, v3, v4, v8, v9, v10, v12, v15, v16, v17, v20, v24, v25, v27, v28, v30, v31, v33, v36,
        v38, v39, v41, v43, v45, v47;
    uint32_t v2, v11, v23, v26, v34, v46;
    struct s_14332a8f0_33 *v5;
    uint64_t v6, v7, v13, v14, v35, v37, v42;
    struct s_14332a8f0_34 *v18, *v22;
    bool v19, v29;
    struct s_14332a8f0_35 *v21;
    void *v32;
    struct s_14332a8f0_37 *v40;
    struct s_14332a8f0_39 *v44;
    uint32_t local_34;

    v1 = (a1->f0x8_8 & 0xfb) | (a4 << 2);
    a1->f0x8_8 = v1;
    v2 = a3->f0x9c_32;
    a1->f0x0_32 = v2;
    v3 = (v1 & 0xfe) | (uint8_t)sub_144e72530(v2);
    a1->f0x8_8 = v3;
    v4 = (v3 & 0xfd) | ((uint8_t)sub_144ead9e0(*(uint32_u *)(a3->f0x20_64 + 612)) << 1);
    a1->f0x8_8 = v4;
    v5 = (struct s_14332a8f0_33 *)sub_144fc04a0(a3->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        sub_140019da0(v5->f0x14_32, &local_34);
        v6 = local_34;
        r14 = (uint64_t)&local_34;
    }
    a1->f0x4_32 = v6;
    v7 = sub_140c5f790(v6);
    if (v7 == 0) {
        v8 = v4;
    } else {
        v9 = (a1->f0x9_8 & 0xfe) | (*(uint32_u *)v7 == 2);
        a1->f0x9_8 = v9;
        a1->f0x9_8 = (v9 & 0xfd) | ((*(uint32_u *)v7 == 1) << 1);
        v10 = (v4 & 0xbf) | ((uint8_t)sub_14190f1b0(*(uint32_u *)v7) << 6);
        a1->f0x8_8 = v10;
        v8 = v10;
    }
    v11 = a3->f0x9c_32;
    if ((uint8_t)sub_144e52850(v11) == 0) {
        v12 = 0;
    } else {
        v13 = sub_144da28f0(v11);
        v12 = ((uint8_t)v13 ^ 1) << 3;
    }
    a1->f0x8_8 = (v8 & 0xf7) | v12;
    v14 = sub_140d11730(a3, 1);
    v15 = a1->f0x8_8;
    v16 = (v15 & 0x7f) | ((uint8_t)v14 << 7);
    v17 = v16;
    a1->f0x8_8 = v16;
    v18 = (struct s_14332a8f0_34 *)sub_144ef6280(a3->f0x9c_32);
    v19 = v18 == NULL;
    if (!v19 && ((v18->f0x95_8 & 1) != 0 || (v18->f0x121_8 & 1) != 0)) {
        a1->f0x9_8 = a1->f0x9_8 | 1;
        v20 = v15 | 0x80;
        a1->f0x8_8 = v20;
        v17 = v20;
    }
    v21 = (struct s_14332a8f0_35 *)a5;
    if ((v17 & 8) == 0) {
        v22 = (struct s_14332a8f0_34 *)sub_144e59150(a3->f0x9c_32);
        v23 = v22->f0x3c_32 & 0x8000;
        v24 = v23 >> 10;
        if (!v19 && v23 == 0) {
            if ((v18->f0x98_8 & 4) != 0) {
                v25 = v17 | 0x20;
                a1->f0x8_8 = v25;
                v18 = v22;
                goto L_b21;
            }
            v24 = (v18->f0x124_8 << 3) & 0x20;
        }
        a1->f0x8_8 = (v17 & 0xd7) | v24;
        if (v24 != 0) {
            v18 = v22;
        } else {
            v26 = v22->f0x3c_32;
            v27 = (uint8_t)(v26 >> 4) & 0x10;
            v28 = (v17 & 0xc7) | v27;
            v18 = (struct s_14332a8f0_34 *)(((uint64_t)(v26 >> 4) & 0xffffffffffffff00) | v27);
            a1->f0x8_8 = v28;
        }
    }
L_b21:
    v29 = v21 == NULL;
    if (v29) {
        v30 = 0;
    } else {
        v30 = (v21->f0x20_32 == 0xa36d413e) << 2;
    }
    v31 = (a1->f0x9_8 & 0xfb) | v30;
    a1->f0x9_8 = v31;
    if (a2 == NULL || a2->f0x30_8 != 3) {
        a2 = NULL;
    }
    v32 = (void *)a6;
    v33 = 8;
    if (!v29 && *(int8_t *)(v21->f0x10_64 + 849) >= 0) {
        if (a2 == NULL) {
            v33 = 0;
        } else {
            v34 = v21->f0x20_32;
            v35 = sub_144ef66b0(a2->f0x20_64);
            v33 = (v34 == (uint32_t)v35) << 3;
        }
    }
    v36 = (v31 & 0xf7) | v33;
    a1->f0x9_8 = v36;
    v37 = sub_14330b970(v21, *(uint64_u *)v32);
    v38 = (uint8_t)v37 << 5;
    v39 = (v36 & 0xdf) | v38;
    a1->f0x9_8 = v39;
    if (a2 == NULL) {
        return (v37 & 0xffffffffffffff00) | v38;
    }
    v40 = (struct s_14332a8f0_37 *)sub_14504fd40(a2);
    if (v40 == NULL) {
        v41 = 0;
    } else {
        v42 = sub_144e737c0(v40->f0x70_64, v40->f0x78_64, 2);
        v41 = (uint8_t)v42 << 4;
    }
    v43 = (v39 & 0xef) | v41;
    a1->f0x9_8 = v43;
    v44 = (struct s_14332a8f0_39 *)sub_1452f0240(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1616));
    if (v44 != NULL) {
        v44 = (struct s_14332a8f0_39 *)v44->f0x128_64;
        if (v44 != NULL) {
            v45 = (v43 & 0xbf) | ((*(uint8_t *)((void *)v44 + 128) << 2) & 0x40);
            a1->f0x9_8 = v45;
            a1->f0x9_8 = (v45 & 0x7f) | (*(uint8_t *)((void *)v44 + 128) & 0x80);
            v46 = *(uint32_u *)((void *)v44 + 120);
            v47 = (uint8_t)(v46 >> 22) & 1;
            a1->f0xa_8 = (a1->f0xa_8 & 0xfe) | v47;
            v44 = (struct s_14332a8f0_39 *)(((uint64_t)(v46 >> 22) & 0xffffffffffffff00) | v47);
        }
    }
    return (uint64_t)v44;
}
