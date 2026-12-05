#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442fba50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14008e810.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140dd2f70.h"
#include "unsorted/140f7b380.h"
#include "unsorted/141197360.h"
#include "unsorted/14167c420.h"
#include "unsorted/141ae9640.h"
#include "unsorted/14205dda0.h"
#include "unsorted/1442fbe00.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

void class_1465d4ee0__vf1(uint64_t a1, struct s_1442fba50_1 *a2)
{
    struct s_1442fba50_32 *v1;
    struct s_1442fba50_33 *v2;
    struct s_1442fba50_34 *v3, *v15;
    struct s_1442fba50_37 *v4, *v16;
    struct s_1442fba50_38 *v5, *v18;
    uint32_t v6, v11, v19, v24, v27, v30, v31, v32, v34, v37;
    void *v7, *v12, *v20, *v25, *v36;
    uint64_t v8, v13, v17, v21, v26, v28;
    struct s_1442fba50_36 *v9;
    struct s_1442fba50_35 *v10, *v23;
    struct s_1442fba50_39 *v14;
    struct s_1442fba50_40 *v22;
    struct s_1442fba50_41 *v29;
    struct s_1442fba50_42 *v33;
    uint16_t v35;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = (struct s_1442fba50_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442fba50_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442fba50_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1442fba50_37 *)v2->f0x10_64;
        if (v4 == NULL) goto L_b24;
        v5 = (struct s_1442fba50_38 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(v7 + v8);
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x5c496c1e)   != 0) goto break_b20;
                    }
                    v8 = v8 + 8;
                } while ((uint64_t)v6 << 3 != v8);
            }
            v5 = (struct s_1442fba50_38 *)v5->f0x28_64;
            if (v5 == NULL) goto L_b24;
        }
    } else {
        v10 = (struct s_1442fba50_35 *)v3->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = 0;
                do {
                    v9 = *(ptr_u *)(v12 + v13);
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x5c496c1e)   != 0) goto break_b20;
                    }
                    v13 = v13 + 8;
                } while ((uint64_t)v11 << 3 != v13);
            }
            v10 = (struct s_1442fba50_35 *)v10->f0x28_64;
            if (v10 == NULL) goto L_b24;
        }
    }
break_b20:
    v14 = (struct s_1442fba50_39 *)v9->f0x28_64;
    if (v14 != NULL) {
        if (v14->f0x137_8 == 1) {
            if ((uint8_t)sub_144dd11b0(v1->f0x9c_32) == 0) {
                sub_140f7b380(v14, 1);
            }
        }
    }
L_b24:
    v15 = (struct s_1442fba50_34 *)v2->f0x18_64;
    if (v15 == NULL) {
        v16 = (struct s_1442fba50_37 *)v2->f0x10_64;
        if (v16 == NULL) {
            v17 = 0;
            goto L_b46;
        }
        v18 = (struct s_1442fba50_38 *)v16->f0x20_64;
        for (;;) {
            v19 = v18->f0xc_32;
            if (v19 != 0) {
                v20 = (void *)v18->f0x10_64;
                v21 = 0;
                do {
                    v22 = *(ptr_u *)(v20 + v21);
                    if (v22 != NULL) {
                        if ((uint8_t)VCALL(v22, 0)(v22, 0x1da56761)   != 0) goto break_b43;
                    }
                    v21 = v21 + 8;
                } while ((uint64_t)v19 << 3 != v21);
            }
            v18 = (struct s_1442fba50_38 *)v18->f0x28_64;
            if (v18 == NULL) {
                v17 = 0;
                goto L_b46;
            }
        }
    } else {
        v23 = (struct s_1442fba50_35 *)v15->f0x20_64;
        for (;;) {
            v24 = v23->f0xc_32;
            if (v24 != 0) {
                v25 = (void *)v23->f0x10_64;
                v26 = 0;
                do {
                    v22 = *(ptr_u *)(v25 + v26);
                    if (v22 != NULL) {
                        if ((uint8_t)VCALL(v22, 0)(v22, 0x1da56761)   != 0) goto break_b43;
                    }
                    v26 = v26 + 8;
                } while ((uint64_t)v24 << 3 != v26);
            }
            v23 = (struct s_1442fba50_35 *)v23->f0x28_64;
            if (v23 == NULL) {
                v17 = 0;
                goto L_b46;
            }
        }
    }
break_b43:
    v27 = v22->f0x48_32;
    v28 = (uint64_t)v27 & 0x1ffff;
    if (v28 == 0x1ffff) {
        v17 = 0;
    } else {
        v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
        if (v29 == NULL) {
            v17 = 0;
        } else {
            v30 = v29->f0x30_32;
            v31 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
            v17 = (((v27 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0 ? v29->f0x8_32 * (uint32_t)v28 + v29->f0x0_64 : 0;
        }
    }
L_b46:
    v32 = v1->f0x9c_32;
    v33 = (struct s_1442fba50_42 *)sub_144dd7540(v32);
    if (v33 == NULL) {
        sub_14205dda0(v1);
        return;
    }
    if (v17 == 0) {
        v34 = v32;
    } else {
        v35 = v33->f0x10_32;
        if ((((uint8_t)v35 & 0x20) == 0 || v33->f0x898_64 == 0) && (!((v35 >> 11) & 1) || v33->f0x8e8_64 == 0)) {
            if ((uint8_t)sub_144dd11b0(v32) == 0 || v33->f0xb0c_32 != 3) {
                v34 = v32;
            } else if (sub_144de6230(v32) != v17) {
                v34 = v32;
            } else {
                *(ptr_u *)local_58 = &local_60;
                *(ptr_u *)&local_58[8] = (void *)sub_1442fbe00;
                *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
                local_60 = (uint64_t)v1;
                *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_58);
                v34 = v1->f0x9c_32;
            }
        } else {
            v34 = v32;
        }
    }
    if ((uint8_t)sub_144da28f0(v34) != 0 && (int8_t)v33->f0x552_8 <= -1) {
        sub_140dd3320(v34, 70, *(uint32_u *)&g_14abbef40);
    }
    v36 = (void *)v33 + 1232;
    if (v33->f0x544_32 == 3) {
        sub_141197360(v36, v1, 0);
    }
    v37 = v33->f0x10_32;
    if ((((uint8_t)v37 & 0x20) == 0 || v33->f0x898_64 == 0) && (!((v37 >> 11) & 1) || v33->f0x8e8_64 == 0)) {
        v33->f0x548_32 = 0;
        v33->f0x540_64 = 0;
    }
    if (v33->f0x7b0_64 != 0) {
        return;
    }
    if (((v33->f0x38_32 & 0x200) | (v37 & 0x200000)) == 0 || (v33->f0x3c_32 & 0x80) == 0) {
        sub_14167c420(v36);
    } else {
        sub_1403c4850(v36, v33->f0x4e4_32);
    }
    sub_14205dda0(v1);
    return;
}
