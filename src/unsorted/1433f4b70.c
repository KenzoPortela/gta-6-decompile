#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f4b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140ce8180.h"
#include "unsorted/141065fc0.h"
#include "unsorted/1414b37c0.h"
#include "unsorted/1433e6f50.h"

void *sub_1433f4b70(struct s_1433f4b70_0 *a1)
{
    uint32_t v1, v3, v5, v16, v17, v18, v21, v26, v28, v31, v33, v35, v36, v38, v39, v40, v43, v47;
    uint64_t v2, v6, v8, v9, v10, v12, v19, v20, v25, v30, v37, v41, v42, v45, v48;
    struct s_1433f4b70_36 *v4;
    struct s_1433f4b70_32 *v7;
    bool v11, v22, v27, v44;
    void *v13, *v29;
    struct s_1433ea140_0 *v14;
    struct s_1433f4b70_33 *v15;
    int32_t v23, v24;
    struct s_1433f4b70_37 *v32;
    struct s_1433f4b70_34 *v34;
    struct s_1433f4b70_35 *v46;

    v1 = a1->f0x48_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)((void *)a1 + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0xa0000) goto continue_1433f4b9c;
            v4 = *(ptr_u *)&g_14ab7f730;
            v5 = v3 & 0x7fff;
            v6 = v4->f0x0_64;
            if (((v6 == 0) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) break;
            return (void *)(v6 + v5 * v4->f0x8_32);
        continue_1433f4b9c:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    v7 = *(ptr_u *)&g_14ab7f808;
    if (v7->f0xc_32 != v7->f0x10_32) {
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 != 0x7ffe) goto continue_1433f4bd5;
            __trap("bp");
        continue_1433f4bd5:
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = v7->f0x20_64;
            v11 = v8 == v10;
            v7->f0x20_64 = v11 ? (*(uint32_u *)(v7->f0x28_64 + v9) & 0x7fff) | (v8 & 0xffffffff00000000) : v10;
            if (v8 != v10) {
                v8 = v11 ? v8 : v10;
            } else {
                v7->f0x10_32 = v7->f0x10_32 + 1;
                v12 = v7->f0x28_64 + v9;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v7->f0x30_32;
                v13 = (void *)v7->f0x0_64;
                if (v13 == NULL) {
                    __trap("bp");
                }
                v14 = v13 + v7->f0x8_32 * (uint32_t)v8;
                if (v7->f0x18_64 != 0) {
                    sub_14004c030(v7, v14);
                }
                sub_1433ea140(v14);
                v15 = *(ptr_u *)&g_14ab7f808;
                v16 = ((uint64_t)v14 - v15->f0x0_64) / v15->f0x8_32;
                v17 = a1->f0x48_32;
                v18 = ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v16 & 0x7fff) << 2)) << 7) & 0xffc00000) | v16 | 0xa0000;
                if (v17 != 0) {
                    v19 = 0;
                    do {
                        v20 = (uint64_t)a1 + (v19 << 2) + 40;
                        v21 = *(uint32_u *)v20;
                        v22 = v21 == -1;
                        *(uint32_u *)v20 = v22 ? v18 : v21;
                        if (v22) goto break_b19;
                        v19 = v19 + 1;
                    } while (v17 != v19);
                }
                for (;;) {
                    v23 = a1->f0x48_32;
                    v24 = v23 + 1;
                    a1->f0x48_32 = v24;
                    if (v24 > 8) {
                        __trap("bp");
                    }
                    v25 = (uint64_t)a1 + ((int64_t)v23 << 2) + 40;
                    v26 = *(uint32_u *)v25;
                    v27 = v26 == -1;
                    *(uint32_u *)v25 = v27 ? v18 : v26;
                    if (v27) goto break_b19;
                }
            }
        }
    } else {
        v14 = NULL;
    }
break_b19:
    v28 = a1->f0x48_32;
    if (v28 == 0) {
        v29 = NULL;
    } else {
        v30 = 0;
        for (;;) {
            v31 = *(uint32_u *)((void *)a1 + (v30 << 2) + 40);
            if ((v31 & 0x3f8000) == 0xa0000) {
                v32 = *(ptr_u *)&g_14ab7f730;
                v33 = v31 & 0x7fff;
                v29 = (void *)((~*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & v32->f0x30_32) == 0 ? v33 * v32->f0x8_32 + v32->f0x0_64 : 0);
                break;
            }
            v30 = v30 + 1;
            if (v28 == v30) {
                v29 = NULL;
                break;
            }
        }
    }
    if (v29 == v14) {
        return v29;
    }
    v34 = *(ptr_u *)&g_14ab7f808;
    v35 = ((uint64_t)v14 - v34->f0x0_64) / v34->f0x8_32;
    v36 = v35 & 0x7fff;
    v37 = (uint64_t)v36 << 2;
    v38 = *(uint32_u *)(v34->f0x28_64 + v37);
    v39 = a1->f0x48_32;
    if (v39 == 0) {
        return v29;
    }
    v40 = ((v38 << 7) & 0xffc00000) | v35 | 0xa0000;
    v41 = 0;
    for (;;) {
        v42 = (uint64_t)a1 + (v41 << 2) + 40;
        v43 = *(uint32_u *)v42;
        v44 = v40 == v43;
        *(uint32_u *)v42 = v44 ? 0xffffffff : v43;
        if (v44) break;
        v41 = v41 + 1;
        if (v39 == v41) {
            return v29;
        }
    }
    v45 = (v40 >> 12) & 0x3f8;
    v46 = *(ptr_u *)(g_14ab7f690 + v45);
    v47 = ~*(uint32_u *)(v46->f0x28_64 + v37) & v46->f0x30_32;
    v48 = v36 * v46->f0x8_32 + v46->f0x0_64;
    ((fn_t)*(uint64_u *)(g_14ab7f810 + v45))(v47 == 0 ? v48 : 0, v45, v48, v47);
    return v29;
}
