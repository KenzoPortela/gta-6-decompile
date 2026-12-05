#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433e6310.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/14042de80.h"
#include "unsorted/1414b37c0.h"
#include "unsorted/14222dd10.h"
#include "unsorted/1433df580.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145edc220.h"

uint64_t sub_1433e6310(struct s_1433e6310_0 *a1, float a2)
{
    struct s_1433e6310_32 *v1;
    struct s_1433e6310_33 *v2;
    uint64_t v3, v4, v5, v7, v14, v15, v20, v26, v30, v31, v34, v37, v43, v47, v50, v54, v56;
    bool v6, v17, v22, v33, v39;
    void *v8, *v45, *v49, *v53, *v55;
    struct s_14323b240_0 *v9;
    struct s_1433e6310_34 *v10;
    uint32_t v11, v12, v13, v16, v21, v25, v27, v28, v29, v32, v36, v38, v40, v44, v46, v48;
    int32_t v18, v19, v42;
    struct s_1433e6310_37 *v23;
    struct s_1433e6310_35 *v24;
    struct s_1433e6310_36 *v35;
    uint8_t v41;
    struct s_1433e6310_38 *v51, *v52;
    struct s_1433e6310_39 *v57;

    v1 = (struct s_1433e6310_32 *)sub_145edc220(a1);
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_14875e2b8;
        if (v2->f0xc_32 != v2->f0x10_32) {
            v3 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v3 != 0x7ffe) goto continue_1433e6369;
                __trap("bp");
            continue_1433e6369:
                v4 = (uint64_t)(uint32_t)v3 << 2;
                v5 = v2->f0x20_64;
                v6 = v3 == v5;
                v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x7fff) | (v3 & 0xffffffff00000000) : v5;
                if (v3 != v5) {
                    v3 = v6 ? v3 : v5;
                } else {
                    v2->f0x10_32 = v2->f0x10_32 + 1;
                    v7 = v2->f0x28_64 + v4;
                    *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                    v8 = (void *)v2->f0x0_64;
                    if (v8 == NULL) {
                        __trap("bp");
                    }
                    v9 = v8 + v2->f0x8_32 * (uint32_t)v3;
                    if (v2->f0x18_64 != 0) {
                        sub_14004c030(v2, v9);
                    }
                    sub_14323b240(v9);
                    v10 = *(ptr_u *)&g_14875e2b8;
                    v11 = ((uint64_t)v9 - v10->f0x0_64) / v10->f0x8_32;
                    v12 = a1->f0x48_32;
                    v13 = ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v11 & 0x7fff) << 2)) << 7) & 0xffc00000) | v11 | 0x40000;
                    if (v12 != 0) {
                        v14 = 0;
                        do {
                            v15 = (uint64_t)a1 + (v14 << 2) + 40;
                            v16 = *(uint32_u *)v15;
                            v17 = v16 == -1;
                            *(uint32_u *)v15 = v17 ? v13 : v16;
                            if (v17) goto break_b17;
                            v14 = v14 + 1;
                        } while (v12 != v14);
                    }
                    for (;;) {
                        v18 = a1->f0x48_32;
                        v19 = v18 + 1;
                        a1->f0x48_32 = v19;
                        if (v19 >= 9) {
                            __trap("bp");
                        }
                        v20 = (uint64_t)a1 + ((int64_t)v18 << 2) + 40;
                        v21 = *(uint32_u *)v20;
                        v22 = v21 == -1;
                        *(uint32_u *)v20 = v22 ? v13 : v21;
                        if (v22) goto break_b17;
                    }
                }
            }
        } else {
            v9 = NULL;
        }
    break_b17:
        v1 = (struct s_1433e6310_32 *)sub_145edc220(a1);
        if ((void *)v1 == v9) {
            v23 = (struct s_1433e6310_37 *)v1;
        } else {
            v24 = *(ptr_u *)&g_14875e2b8;
            v23 = (struct s_1433e6310_37 *)(((uint64_t)v9 - v24->f0x0_64) / v24->f0x8_32);
            v25 = (uint32_t)(uint64_t)v23 & 0x7fff;
            v26 = (uint64_t)v25 << 2;
            v27 = *(uint32_u *)(v24->f0x28_64 + v26);
            v28 = a1->f0x48_32;
            if (v28 != 0) {
                v29 = ((v27 << 7) & 0xffc00000) | (uint32_t)(uint64_t)v23 | 0x40000;
                v30 = 0;
                for (;;) {
                    v31 = (uint64_t)a1 + (v30 << 2) + 40;
                    v32 = *(uint32_u *)v31;
                    v33 = v29 == v32;
                    *(uint32_u *)v31 = v33 ? 0xffffffff : v32;
                    if (v33) break;
                    v30 = v30 + 1;
                    if (v28 == v30) {
                        v23 = (struct s_1433e6310_37 *)(v33 ? (uint64_t)v29 : (uint64_t)v32);
                        goto L_b24;
                    }
                }
                v34 = (v29 >> 12) & 0x3f8;
                v35 = *(ptr_u *)(g_14ab7f690 + v34);
                v36 = ~*(uint32_u *)(v35->f0x28_64 + v26) & v35->f0x30_32;
                v37 = v25 * v35->f0x8_32 + v35->f0x0_64;
                v23 = (struct s_1433e6310_37 *)((fn_t)*(uint64_u *)(g_14ab7f810 + v34))(v36 == 0 ? v37 : 0, v34, v37, v36);
            }
        }
    L_b24:
        if (v1 == NULL) {
            return (uint64_t)v23;
        }
    }
    v38 = v1->f0x8_32;
    v39 = v38 == 0;
    if (!v39) {
        v23 = *(ptr_u *)(v1->f0x0_64 + ((0x9de86595 % (uint64_t)v38) << 3));
        if (v23 != NULL) {
            do {
                if (v23->f0x0_32 == 0x9de86595) {
                    v23->f0x4_32 = as_u32(a2);
                    return (uint64_t)v23;
                }
                v23 = (struct s_1433e6310_37 *)v23->f0x8_64;
            } while (v23 != NULL);
            if (v39) goto L_1433e6540;
        }
        v40 = v38;
        v41 = v1->f0x17_8 == 0;
        goto L_b35;
    }
L_1433e6540:
    v42 = (uint32_t)sub_1400f6200(10);
    v1->f0x8_32 = v42;
    v1->f0x0_64 = sub_144f97130(v42 > -1 ? (uint64_t)(uint32_t)v42 << 3 : 0xffffffffffffffff);
    if (v42 != 0) {
        v43 = 0;
        do {
            *(uint64_u *)(v1->f0x0_64 + (v43 << 3)) = 0;
            v43 = v43 + 1;
        } while ((uint32_t)v42 != v43);
    }
    v1->f0x17_8 = 1;
    v40 = v42;
    v41 = 0;
L_b35:
    v44 = v1->f0x10_32 + 1;
    v1->f0x10_32 = v44;
    if (v44 != v40 || v41 != 0) {
        v45 = (void *)v1->f0x0_64;
    } else {
        v46 = (uint32_t)sub_1400f6200(v40);
        v47 = (uint64_t)v46 << 3;
        v45 = (void *)sub_144f97130((int32_t)v46 > -1 ? v47 : 0xffffffffffffffff);
        memset(v45, 0, v47);
        v48 = v1->f0x8_32;
        v49 = (void *)v1->f0x0_64;
        if (v48 != 0) {
            v50 = 0;
            do {
                v51 = *(ptr_u *)(v49 + (v50 << 3));
                while (v51 != NULL) {
                    v52 = (struct s_1433e6310_38 *)v51->f0x8_64;
                    v53 = v45 + ((uint64_t)(v51->f0x0_32 % v46) << 3);
                    v51->f0x8_64 = *(uint64_u *)v53;
                    *(ptr_u *)v53 = v51;
                    v51 = v52;
                }
                v50 = v50 + 1;
            } while (v50 != v48);
        }
        v1->f0x8_32 = v46;
        if (v49 == NULL) {
            v40 = v46;
        } else {
            sub_144d9c130(v49);
            v40 = v1->f0x8_32;
        }
        v1->f0x0_64 = (uint64_t)v45;
    }
    v54 = (0x9de86595 % (uint64_t)v40) << 3;
    v55 = v45 + v54;
    v56 = *(uint64_u *)v55;
    v57 = (struct s_1433e6310_39 *)sub_144f97130(16);
    if (v57 != NULL) {
        v57->f0x0_64 = 0x9de86595;
        v57->f0x8_64 = v56;
    }
    *(ptr_u *)v55 = v57;
    v23 = *(ptr_u *)(v1->f0x0_64 + v54);
    v23->f0x4_32 = as_u32(a2);
    return (uint64_t)v23;
}
