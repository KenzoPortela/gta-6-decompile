#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e3cfc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/14018d860.h"
#include "unsorted/140317110.h"
#include "unsorted/140324a60.h"
#include "unsorted/140835770.h"
#include "unsorted/1409517a0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/145069f10.h"
#include "unsorted/1451e3040.h"
#include "unsorted/1451e3290.h"
#include "unsorted/145350910.h"
#include "unsorted/145c45bd0.h"

uint64_t sub_141e3cfc0(struct s_141e3cfc0_0 *a1)
{
    uint32_t v1, v2, v16, v21, v26, v31, v36, v41, v46, v51, v56, v61, v66, v71;
    struct s_144da31b0_0 *v3, *v17, *v22, *v27, *v32, *v37, *v42, *v47, *v52, *v57, *v62, *v67, *v72;
    uint64_t v4, v18, v23, v28, v33, v38, v43, v48, v53, v58, v63, v68, v73;
    struct s_1409519a0_0 *v5;
    struct s_141e3cfc0_33 *v6;
    struct s_141e3cfc0_36 *v7;
    uint128_t v8;
    struct s_141e3cfc0_37 *v9;
    struct s_141e3cfc0_32 *v10;
    float v11;
    struct s_1451e3290_2 *v12;
    uint8_t v13, v14, v15;
    void *v19, *v20, *v24, *v25, *v29, *v30, *v34, *v35, *v39, *v40, *v44, *v45, *v49, *v50, *v54, *v55,
        *v59, *v60, *v64, *v65, *v69, *v70, *v74, *v75;

    v1 = *(uint32_u *)(sub_144da3240(*(uint64_u *)(a1->f0x8_64 + 64)) + 156);
    if ((*(uint8_t *)(sub_14506c3d0(v1) + 1664) & 0x10) == 0) {
        v2 = a1->f0x794_32;
        if (v2 != 0) {
            v3 = (struct s_144da31b0_0 *)a1->f0x798_64;
            v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
            for (;;) {
                v5 = (struct s_1409519a0_0 *)sub_144da31b0(v3);
                if (v5 != NULL) {
                    sub_1409519a0(v5, 1, 0x7585d45d);
                }
                if (v4 == 24) break;
                v3 = (void *)v3 + 24;
                v4 = v4 - 24;
            }
        }
        a1->f0x794_32 = 0;
        a1->f0x7d0_32 = 0;
        return 0;
    }
    v6 = *(ptr_u *)(a1->f0x8_64 + 64);
    v7 = (struct s_141e3cfc0_36 *)sub_144dd9c70(VCALL(v6, 44)(v6), 0x1324c9da);
    ((int8_t (*)(FD_ANYARGS))sub_145350910)((void *)a1 + 2408, a1->f0xa94_32, *(uint32_u *)&g_14abbef40,   &v8);
    v9 = (struct s_141e3cfc0_37 *)a1->f0xa40_64;
    if (v9 == NULL) {
        sub_145c45bd0((void *)a1 + 1936);
    } else {
        v10 = (struct s_141e3cfc0_32 *)a1->f0x8_64;
        v11 = *(float_u *)(*(uint64_u *)(v10->f0x48_64 + 16) + 16) * a1->f0xabc_f32;
        if (a1->f0xaef_8 == 0) {
            v12 = (void *)a1 + 1936;
            v13 = a1->f0x7dc_8;
            v14 = v13 != 255 ? (uint32_t)(uint8_t)(v13 + 1) : 255;
        } else if (as_f32((uint32_t)v8) > 0.4f) {
            v12 = (void *)a1 + 1936;
            v14 = 0;
        } else {
            v12 = (void *)a1 + 1936;
            if (v10->f0x3968_f32 > 0.01f) {
                v14 = 0;
            } else {
                v15 = a1->f0x7dc_8;
                v14 = v15 != 255 ? (uint32_t)(uint8_t)(v15 + 1) : 255;
            }
        }
        a1->f0x7dc_8 = v14;
        a1->f0x7dd_8 = 1;
        sub_1451e3290(v10, 21, v12, v9->f0xb4_64, a1, 300, 0xffffffff, 300, v11);
    }
    v16 = a1->f0x794_32;
    if (v16 == 0) {
        return sub_1451e3040(a1, (void *)a1 + 1936);
    }
    v17 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v18 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4);
    do {
        v19 = (void *)sub_144da31b0(v17);
        if (v19 != NULL) {
            v20 = *(ptr_u *)v19;
            VTCALL(v20, 3)(v19, 0xea0151dc, v20);
        }
        v17 = (void *)v17 + 24;
        v18 = v18 - 24;
    } while (v18 != 0);
    v21 = a1->f0x794_32;
    if (v21 == 0) {
        return sub_1451e3040(a1, (void *)a1 + 1936);
    }
    v22 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v23 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4);
    do {
        v24 = (void *)sub_144da31b0(v22);
        if (v24 != NULL) {
            v25 = *(ptr_u *)v24;
            VTCALL(v25, 3)(v24, 0x1c827266, v25);
        }
        v22 = (void *)v22 + 24;
        v23 = v23 - 24;
    } while (v23 != 0);
    v26 = a1->f0x794_32;
    if (v26 == 0) {
        return sub_1451e3040(a1, (void *)a1 + 1936);
    }
    v27 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v28 = ((uint64_t)v26 << 3) + ((uint64_t)v26 << 4);
    do {
        v29 = (void *)sub_144da31b0(v27);
        if (v29 != NULL) {
            v30 = *(ptr_u *)v29;
            VTCALL(v30, 3)(v29, 0xeee29d5c, v30);
        }
        v27 = (void *)v27 + 24;
        v28 = v28 - 24;
    } while (v28 != 0);
    v31 = a1->f0x794_32;
    if (v31 == 0) {
        return sub_1451e3040(a1, (void *)a1 + 1936);
    }
    v32 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v33 = ((uint64_t)v31 << 3) + ((uint64_t)v31 << 4);
    do {
        v34 = (void *)sub_144da31b0(v32);
        if (v34 != NULL) {
            v35 = *(ptr_u *)v34;
            VTCALL(v35, 3)(v34, 0x2c91ef87, v35);
        }
        v32 = (void *)v32 + 24;
        v33 = v33 - 24;
    } while (v33 != 0);
    v36 = a1->f0x794_32;
    if (v36 == 0) {
        return sub_1451e3040(a1, (void *)a1 + 1936);
    }
    v37 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v38 = ((uint64_t)v36 << 3) + ((uint64_t)v36 << 4);
    do {
        v39 = (void *)sub_144da31b0(v37);
        if (v39 != NULL) {
            v40 = *(ptr_u *)v39;
            VTCALL(v40, 3)(v39, 0x692941b5, v40);
        }
        v37 = (void *)v37 + 24;
        v38 = v38 - 24;
    } while (v38 != 0);
    v41 = a1->f0x794_32;
    if (v41 == 0) {
        return sub_1451e3040(a1, (void *)a1 + 1936);
    }
    v42 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v43 = ((uint64_t)v41 << 3) + ((uint64_t)v41 << 4);
    do {
        v44 = (void *)sub_144da31b0(v42);
        if (v44 != NULL) {
            v45 = *(ptr_u *)v44;
            VTCALL(v45, 3)(v44, 0x6d6d8bc6, v45);
        }
        v42 = (void *)v42 + 24;
        v43 = v43 - 24;
    } while (v43 != 0);
    v46 = a1->f0x794_32;
    if (v46 == 0) {
        return sub_1451e3040(a1, (void *)a1 + 1936);
    }
    v47 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v48 = ((uint64_t)v46 << 3) + ((uint64_t)v46 << 4);
    do {
        v49 = (void *)sub_144da31b0(v47);
        if (v49 != NULL) {
            v50 = *(ptr_u *)v49;
            VTCALL(v50, 3)(v49, 0xc90eacc2, v50);
        }
        v47 = (void *)v47 + 24;
        v48 = v48 - 24;
    } while (v48 != 0);
    v51 = a1->f0x794_32;
    if (v51 == 0) {
        return sub_1451e3040(a1, (void *)a1 + 1936);
    }
    v52 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v53 = ((uint64_t)v51 << 3) + ((uint64_t)v51 << 4);
    do {
        v54 = (void *)sub_144da31b0(v52);
        if (v54 != NULL) {
            v55 = *(ptr_u *)v54;
            VTCALL(v55, 3)(v54, 0xafa61eb9, v55);
        }
        v52 = (void *)v52 + 24;
        v53 = v53 - 24;
    } while (v53 != 0);
    v56 = a1->f0x794_32;
    if (v56 == 0) {
        return sub_1451e3040(a1, (void *)a1 + 1936);
    }
    v57 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v58 = ((uint64_t)v56 << 3) + ((uint64_t)v56 << 4);
    do {
        v59 = (void *)sub_144da31b0(v57);
        if (v59 != NULL) {
            v60 = *(ptr_u *)v59;
            VTCALL(v60, 3)(v59, 0x7c8c44fc, v60);
        }
        v57 = (void *)v57 + 24;
        v58 = v58 - 24;
    } while (v58 != 0);
    v61 = a1->f0x794_32;
    if (v61 == 0) {
        return sub_1451e3040(a1, (void *)a1 + 1936);
    }
    v62 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v63 = ((uint64_t)v61 << 3) + ((uint64_t)v61 << 4);
    do {
        v64 = (void *)sub_144da31b0(v62);
        if (v64 != NULL) {
            v65 = *(ptr_u *)v64;
            VTCALL(v65, 3)(v64, 0xdf1f30b4, v65);
        }
        v62 = (void *)v62 + 24;
        v63 = v63 - 24;
    } while (v63 != 0);
    v66 = a1->f0x794_32;
    if (v66 == 0) {
        return sub_1451e3040(a1, (void *)a1 + 1936);
    }
    v67 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v68 = ((uint64_t)v66 << 3) + ((uint64_t)v66 << 4);
    do {
        v69 = (void *)sub_144da31b0(v67);
        if (v69 != NULL) {
            v70 = *(ptr_u *)v69;
            VTCALL(v70, 3)(v69, 0x8f70737e, v70);
        }
        v67 = (void *)v67 + 24;
        v68 = v68 - 24;
    } while (v68 != 0);
    v71 = a1->f0x794_32;
    if (v71 == 0) {
        return sub_1451e3040(a1, (void *)a1 + 1936);
    }
    v72 = (struct s_144da31b0_0 *)a1->f0x798_64;
    v73 = ((uint64_t)v71 << 3) + ((uint64_t)v71 << 4);
    for (;;) {
        v74 = (void *)sub_144da31b0(v72);
        if (v74 != NULL) {
            v75 = *(ptr_u *)v74;
            VTCALL(v75, 3)(v74, 0x5ac521ed, v75);
        }
        if (v73 == 24) break;
        v72 = (void *)v72 + 24;
        v73 = v73 - 24;
    }
    return sub_1451e3040(a1, (void *)a1 + 1936);
}
