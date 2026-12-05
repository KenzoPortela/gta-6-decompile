#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442fbe40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14008e810.h"
#include "unsorted/1400f7490.h"
#include "unsorted/140264ac0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140461da0.h"
#include "unsorted/140997a10.h"
#include "unsorted/140dd2f70.h"
#include "unsorted/140f7b380.h"
#include "unsorted/141197360.h"
#include "unsorted/1412549e0.h"
#include "unsorted/1414955a0.h"
#include "unsorted/141556c10.h"
#include "unsorted/14167c420.h"
#include "unsorted/141ac7af0.h"
#include "unsorted/141ae9640.h"
#include "unsorted/141b79e60.h"
#include "unsorted/141b7b630.h"
#include "unsorted/14205dda0.h"
#include "unsorted/14383b930.h"
#include "unsorted/143d3ed30.h"
#include "unsorted/1442fc3e0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/1452340d0.h"
#include "unsorted/145504340.h"

void class_1465d4ea0__vf1(uint64_t a1, struct s_1442fbe40_1 *a2)
{
    uint64_t r13;
    struct s_1442fbe40_32 *v1;
    struct s_1442fbe40_33 *v2, *v13;
    struct s_1442fbe40_36 *v3, *v14;
    struct s_1442fbe40_37 *v4, *v16;
    uint32_t v5, v9, v17, v22, v24, v27, v28, v31, v37, v38, v42;
    void *v6, *v10, *v18, *v23, *v29, *v44;
    struct s_1442fbe40_35 *v7;
    struct s_1442fbe40_34 *v8, *v21;
    struct s_1442fbe40_38 *v11;
    struct s_1442fbe40_39 *v12;
    struct s_1442fbe40_42 *v15;
    uint64_t v19, v25, v30, v34, v40, v47;
    struct s_1442fbe40_40 *v20;
    struct s_1442fbe40_41 *v26;
    struct s_1442fbe40_43 *v32;
    struct s_1442fbe40_44 *v33;
    uint8_t v35, v49;
    uint16_t v36, v45, v48;
    int32_t v39;
    struct s_140264ac0_0 *v41;
    struct s_140998750_0 *v43;
    struct s_143d3ed30_0 *v46;
    uint8_t local_78[32];
    uint8_t local_58[17];

    v1 = (struct s_1442fbe40_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442fbe40_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_1442fbe40_36 *)v1->f0x10_64;
        if (v3 == NULL) goto L_b22;
        v4 = (struct s_1442fbe40_37 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                r13 = 0;
                do {
                    v7 = *(ptr_u *)(v6 + r13);
                    if (v7 != NULL) {
                        if ((uint8_t)VCALL(v7, 0)(v7, 0x5c496c1e)   != 0) goto break_b19;
                    }
                    r13 = r13 + 8;
                } while ((uint64_t)v5 << 3 != r13);
            }
            v4 = (struct s_1442fbe40_37 *)v4->f0x28_64;
            if (v4 == NULL) goto L_b22;
        }
    } else {
        v8 = (struct s_1442fbe40_34 *)v2->f0x20_64;
        for (;;) {
            v9 = v8->f0xc_32;
            if (v9 != 0) {
                v10 = (void *)v8->f0x10_64;
                r13 = 0;
                do {
                    v7 = *(ptr_u *)(v10 + r13);
                    if (v7 != NULL) {
                        if ((uint8_t)VCALL(v7, 0)(v7, 0x5c496c1e)   != 0) goto break_b19;
                    }
                    r13 = r13 + 8;
                } while ((uint64_t)v9 << 3 != r13);
            }
            v8 = (struct s_1442fbe40_34 *)v8->f0x28_64;
            if (v8 == NULL) goto L_b22;
        }
    }
break_b19:
    v11 = (struct s_1442fbe40_38 *)v7->f0x28_64;
    if (v11 != NULL) {
        if (v11->f0x137_8 == 1) {
            sub_140f7b380(v11, 1);
        }
    }
L_b22:
    v12 = (struct s_1442fbe40_39 *)sub_144e6ea00(a2, 0);
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_1442fbe40_33 *)v1->f0x18_64;
    if (v13 == NULL) {
        v14 = (struct s_1442fbe40_36 *)v1->f0x10_64;
        r13 = (r13 & 0xffffffffffffff00) | 1;
        if (v14 == NULL) {
            v15 = NULL;
            goto L_b50;
        }
        v16 = (struct s_1442fbe40_37 *)v14->f0x20_64;
        for (;;) {
            v17 = v16->f0xc_32;
            if (v17 != 0) {
                v18 = (void *)v16->f0x10_64;
                v19 = 0;
                do {
                    v20 = *(ptr_u *)(v18 + v19);
                    if (v20 != NULL) {
                        if ((uint8_t)VCALL(v20, 0)(v20, 0x1da56761)   != 0) goto break_b42;
                    }
                    v19 = v19 + 8;
                } while ((uint64_t)v17 << 3 != v19);
            }
            v16 = (struct s_1442fbe40_37 *)v16->f0x28_64;
            if (v16 == NULL) {
                v15 = NULL;
                goto L_b50;
            }
        }
    } else {
        v21 = (struct s_1442fbe40_34 *)v13->f0x20_64;
        for (;;) {
            v22 = v21->f0xc_32;
            if (v22 != 0) {
                v23 = (void *)v21->f0x10_64;
                r13 = 0;
                do {
                    v20 = *(ptr_u *)(v23 + r13);
                    if (v20 != NULL) {
                        if ((uint8_t)VCALL(v20, 0)(v20, 0x1da56761)   != 0) goto break_b42;
                    }
                    r13 = r13 + 8;
                } while ((uint64_t)v22 << 3 != r13);
            }
            v21 = (struct s_1442fbe40_34 *)v21->f0x28_64;
            r13 = (r13 & 0xffffffffffffff00) | 1;
            if (v21 == NULL) {
                v15 = NULL;
                goto L_b50;
            }
        }
    }
break_b42:
    v24 = v20->f0x48_32;
    r13 = (r13 & 0xffffffffffffff00) | 1;
    v25 = (uint64_t)v24 & 0x1ffff;
    if (v25 == 0x1ffff) {
        v15 = NULL;
    } else {
        v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
        if (v26 == NULL) {
            v15 = NULL;
        } else {
            v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
            if (((v27 >> 17) & 0x3ff) != v24 >> 22 || (v28 = v26->f0x30_32, (v27 & v28) != v28)) {
                v15 = NULL;
            } else {
                v29 = (void *)v26->f0x0_64;
                if (v29 == NULL) {
                    v15 = NULL;
                } else {
                    v15 = v29 + (uint32_t)v25 * v26->f0x8_32;
                    v30 = sub_1400f7490(v15->f0x9c_32);
                    if (v30 != 0) {
                        sub_1414955a0(v30 + 64, v12);
                    }
                    r13 = 0;
                }
            }
        }
    }
L_b50:
    v31 = v12->f0x9c_32;
    v32 = (struct s_1442fbe40_43 *)sub_144d9f7c0(v31);
    v33 = (struct s_1442fbe40_44 *)sub_144dd7540(v31);
    if (v33 == NULL) {
        return;
    }
    v34 = sub_144e6ea40(v31);
    if (v34 == 0) {
        v35 = 0;
    } else {
        v35 = (uint8_t)sub_140066b50(sub_144e6e9f0(v34), 0x7ee525df);
    }
    v36 = v33->f0x10_32;
    if ((((uint8_t)v36 & 0x20) == 0 || v33->f0x898_64 == 0) && (!((v36 >> 11) & 1) || v33->f0x8e8_64 == 0)) {
        if (v35 == 0) {
            v37 = v33->f0x4e4_32;
            if ((~(uint8_t)sub_141557410(v37) & (v37 != 0xa63bdc1)) != 0) {
                sub_141b7a0e0(v12, 0);
                if (v32 == NULL) goto L_b72;
            } else {
                v38 = (uint32_t)sub_1412549e0(v12->f0x9c_32);
                sub_141b7a0e0(v12, ((v38 ^ 2) | (v33->f0x4e4_32 ^ 0xa63bdc1)) != 0 ? v38 : 1);
                v39 = v32->f0x16f0_32;
                if (v39 > -668482598) {
                    if (v39 != -530524 && v39 != -668482597) goto L_b71;
                } else if (v39 != -1415276238 && v39 != -1115154469) goto L_b71;
                v40 = sub_144e6ea40(v12->f0x9c_32);
                if (v40 != 0) {
                    v41 = (struct s_140264ac0_0 *)sub_144e6e9f0(v40);
                    *(uint8_t *)local_78 = 1;
                    sub_140264ac0(v41, 0x19725241, local_78, 2);
                    *(uint8_t *)local_78 = 1;
                    sub_140264ac0(v41, 0x60ef489f, local_78, 2);
                }
            }
        L_b71:
            v32->f0x172_8 = v32->f0x172_8 | 0x80;
            v32->f0x166c_32 = 0x3f000000;
            sub_141b7a040(v32, -1.0f);
        } else {
            sub_141b7a0e0(v12, 0);
        }
    L_b72:
        v42 = v12->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v42) != 0 && (int8_t)v33->f0x552_8 <= -1) {
            sub_140dd3320(v42, 70, *(uint32_u *)&g_14abbef40);
        }
        if ((int8_t)v33->f0x56a_8 <= -1) {
            sub_14383b930(v12);
        }
        sub_14205dda0(v12);
        *(ptr_u *)local_78 = local_58;
        *(ptr_u *)&local_78[8] = (void *)sub_1442fc3e0;
        *(ptr_u *)local_58 = v12;
        *(ptr_u *)&local_58[8] = v15;
        *(ptr_u *)&local_78[16] = (void *)sub_141b7b630;
        *(uint8_t *)&local_58[16] = v35;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1402e5b80(17, local_78);
    }
    sub_141b7a050(v12->f0x9c_32);
    if (v32 != NULL) {
        v43 = (struct s_140998750_0 *)v32->f0x63c0_64;
        if (v43 != NULL) {
            sub_140998750(v43, 0.0);
        }
    }
    v44 = (void *)v33 + 1232;
    if (v33->f0x544_32 == 2) {
        sub_141197360(v44, v12, 0);
    }
    v45 = v33->f0x10_32;
    if ((((uint8_t)v45 & 0x20) == 0 || v33->f0x898_64 == 0) && (!((v45 >> 11) & 1) || v33->f0x8e8_64 == 0)) {
        v33->f0x548_32 = 0;
        v33->f0x540_64 = 0;
    }
    if ((uint8_t)r13 == 0 && v15->f0x30_8 == 2) {
        sub_141ac8320(v12, v15, 0xffffffff, 0xffffffff, 0);
        v46 = (struct s_143d3ed30_0 *)sub_145504340(v15->f0x9c_32);
        if (v46 != NULL) {
            sub_143d3ed30(v46, 0);
        }
    }
    if (v33->f0x7b0_64 != 0) {
        return;
    }
    v47 = sub_145234ca0(v33, 1);
    v48 = v33->f0x10_32;
    if (((uint8_t)v48 & 0x20) == 0 || v33->f0x898_64 == 0) {
        if ((v48 >> 11) & 1 && v33->f0x8e8_64 != 0) {
            v49 = v33->f0x5f8_32 != -1;
        } else {
            v49 = 0;
        }
    } else {
        v49 = v33->f0x5f8_32 != -1;
    }
    if (((uint8_t)v47 & ((v33->f0x3c_8 >> 7) | v49)) != 1) {
        sub_14167c420(v44);
    } else {
        sub_1403c4850(v44, v33->f0x4e4_32);
    }
    return;
}
