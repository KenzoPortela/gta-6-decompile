#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba4c70.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1403464b0.h"
#include "unsorted/141dad750.h"
#include "unsorted/141dad760.h"
#include "unsorted/14437aac0.h"

void sub_145ba4c70(struct class_1463d1380 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v25, *v27, *v30, *v38, *v40, *v43, *v51, *v53, *v56, *v64, *v66, *v69;
    uint64_t v3, v22, v24, v26, v35, v37, v39, v48, v50, v52, v61, v63, v65;
    uint16_t v20, v33, v46, v59;
    struct s_145ba4c70_32 *v21, *v23, *v34, *v36, *v47, *v49, *v60, *v62;
    struct s_145ba4c70_33 *v28, *v41, *v54, *v67;
    struct s_145ba4c70_34 *v29;
    uint8_t v31, v32, v44, v45, v57, v58, v70, v71;
    struct s_145ba4c70_35 *v42;
    struct s_145ba4c70_36 *v55;
    struct s_145ba4c70_37 *v68;

    v1 = a1->f0x80_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x90_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 400;
        } while ((uint64_t)v1 * 400 != v3);
    }
    a1->f0x84_32 = 0;
    v20 = a1->f0x70_16;
    if (v20 == 0) {
        return;
    }
    v21 = (struct s_145ba4c70_32 *)a1->f0x68_64;
    v22 = v20;
    v23 = v21;
    do {
        v24 = v22 >> 1;
        v25 = (void *)v23 + (v24 << 4);
        v26 = *(uint64_u *)v25;
        v22 = v26 > 0xa71f91f6cdaab753 ? v24 : ~v24 + v22;
        v23 = (struct s_145ba4c70_32 *)(v26 < 0xa71f91f6cdaab754 ? (uint64_t)v25 + 16 : (uint64_t)v23);
    } while ((int64_t)v22 > 0);
    v27 = (void *)v21 + ((uint32_t)v20 << 4);
    if (v23 != v27 && v23->f0x0_64 == 0xa71f91f6cdaab754) {
        v28 = (struct s_145ba4c70_33 *)v23->f0x8_64;
        if (v28 != NULL) {
            v29 = (struct s_145ba4c70_34 *)VCALL(v28, 1)(v28, v27, v22, v24);
            v30 = *(ptr_u *)&g_146dbf280;
            v31 = v29 == NULL;
            v32 = v31;
            if (((v29 == v30) | v31) == 0) {
                for (;;) {
                    v29 = (struct s_145ba4c70_34 *)v29->f0x8_64;
                    v32 = v29 == NULL;
                    if (((v29 != NULL) & (v29 != v30)) == 0) break;
                }
            }
            if (v32 == 0) {
                sub_141dad760(a1, 0, 0xa71f91f6cdaab754, v28);
            }
        }
    }
    v33 = a1->f0x70_16;
    if (v33 == 0) {
        return;
    }
    v34 = (struct s_145ba4c70_32 *)a1->f0x68_64;
    v35 = v33;
    v36 = v34;
    do {
        v37 = v35 >> 1;
        v38 = (void *)v36 + (v37 << 4);
        v39 = *(uint64_u *)v38;
        v35 = v39 > 0x3f99013f778cef36 ? v37 : ~v37 + v35;
        v36 = (struct s_145ba4c70_32 *)(v39 < 0x3f99013f778cef37 ? (uint64_t)v38 + 16 : (uint64_t)v36);
    } while ((int64_t)v35 > 0);
    v40 = (void *)v34 + ((uint32_t)v33 << 4);
    if (v36 != v40 && v36->f0x0_64 == 0x3f99013f778cef37) {
        v41 = (struct s_145ba4c70_33 *)v36->f0x8_64;
        if (v41 != NULL) {
            v42 = (struct s_145ba4c70_35 *)VCALL(v41, 1)(v41, v40, v35, v37);
            v43 = *(ptr_u *)&g_146dbf280;
            v44 = v42 == NULL;
            v45 = v44;
            if (((v42 == v43) | v44) == 0) {
                for (;;) {
                    v42 = (struct s_145ba4c70_35 *)v42->f0x8_64;
                    v45 = v42 == NULL;
                    if (((v42 != NULL) & (v42 != v43)) == 0) break;
                }
            }
            if (v45 == 0) {
                sub_141dad760(a1, 0, 0x3f99013f778cef37, v41);
            }
        }
    }
    v46 = a1->f0x70_16;
    if (v46 == 0) {
        return;
    }
    v47 = (struct s_145ba4c70_32 *)a1->f0x68_64;
    v48 = v46;
    v49 = v47;
    do {
        v50 = v48 >> 1;
        v51 = (void *)v49 + (v50 << 4);
        v52 = *(uint64_u *)v51;
        v48 = v52 > 0x90e3e72dabc834b6 ? v50 : ~v50 + v48;
        v49 = (struct s_145ba4c70_32 *)(v52 < 0x90e3e72dabc834b7 ? (uint64_t)v51 + 16 : (uint64_t)v49);
    } while ((int64_t)v48 > 0);
    v53 = (void *)v47 + ((uint32_t)v46 << 4);
    if (v49 != v53 && v49->f0x0_64 == 0x90e3e72dabc834b7) {
        v54 = (struct s_145ba4c70_33 *)v49->f0x8_64;
        if (v54 != NULL) {
            v55 = (struct s_145ba4c70_36 *)VCALL(v54, 1)(v54, v53, v48, v50);
            v56 = *(ptr_u *)&g_146ce1730;
            v57 = v55 == NULL;
            v58 = v57;
            if (((v55 == v56) | v57) == 0) {
                for (;;) {
                    v55 = (struct s_145ba4c70_36 *)v55->f0x8_64;
                    v58 = v55 == NULL;
                    if (((v55 != NULL) & (v55 != v56)) == 0) break;
                }
            }
            if (v58 == 0) {
                sub_141dad760(a1, 0, 0x90e3e72dabc834b7, v54);
            }
        }
    }
    v59 = a1->f0x70_16;
    if (v59 == 0) {
        return;
    }
    v60 = (struct s_145ba4c70_32 *)a1->f0x68_64;
    v61 = v59;
    v62 = v60;
    do {
        v63 = v61 >> 1;
        v64 = (void *)v62 + (v63 << 4);
        v65 = *(uint64_u *)v64;
        v61 = v65 > 0x5a6766c84137df6d ? v63 : ~v63 + v61;
        v62 = (struct s_145ba4c70_32 *)(v65 < 0x5a6766c84137df6e ? (uint64_t)v64 + 16 : (uint64_t)v62);
    } while ((int64_t)v61 > 0);
    v66 = (void *)v60 + ((uint32_t)v59 << 4);
    if (v62 == v66 || v62->f0x0_64 != 0x5a6766c84137df6e) {
        return;
    }
    v67 = (struct s_145ba4c70_33 *)v62->f0x8_64;
    if (v67 == NULL) {
        return;
    }
    v68 = (struct s_145ba4c70_37 *)VCALL(v67, 1)(v67, v66, v61, v63);
    v69 = *(ptr_u *)&g_146ce18f8;
    v70 = v68 == NULL;
    v71 = v70;
    if (((v68 == v69) | v70) == 0) {
        for (;;) {
            v68 = (struct s_145ba4c70_37 *)v68->f0x8_64;
            v71 = v68 == NULL;
            if (((v68 != NULL) & (v68 != v69)) == 0) break;
        }
    }
    if (v71 == 0) {
        sub_141dad760(a1, 0, 0x5a6766c84137df6e, v67); return;
    }
    return;
}
