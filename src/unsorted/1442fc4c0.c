#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442fc4c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1406d2230.h"
#include "unsorted/141b7b630.h"
#include "unsorted/14384aa10.h"
#include "unsorted/1442fc7d0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/1450efd40.h"

void class_1465d4e60__vf1(uint64_t a1, struct s_1442fc4c0_1 *a2)
{
    struct s_1442fc4c0_32 *v1;
    struct s_1442fc4c0_33 *v2;
    struct s_1442fc4c0_34 *v3;
    struct s_1442fc4c0_35 *v4, *v24;
    struct s_1442fc4c0_38 *v5, *v26;
    struct s_1442fc4c0_39 *v6, *v28;
    uint32_t v7, v12, v15, v18, v19, v29, v34;
    void *v8, *v13, *v30, *v35, *v39;
    uint64_t v9, v14, v16, v20, v21, v22, v23, v25, v27, v31, v36;
    struct s_1442fc4c0_37 *v10;
    struct s_1442fc4c0_36 *v11, *v33;
    struct s_1442fc4c0_40 *v17;
    struct s_1442fc4c0_41 *v32, *v37;
    struct s_1442fc4c0_42 *v38;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = (struct s_1442fc4c0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442fc4c0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442fc4c0_34 *)sub_144f96a30(a2->f0x80_64);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1442fc4c0_35 *)v3->f0x18_64;
    if (v4 == NULL) {
        v5 = (struct s_1442fc4c0_38 *)v3->f0x10_64;
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_1442fc4c0_39 *)v5->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v8 + v9);
                    if (v10 != NULL) {
                        if ((uint8_t)VCALL(v10, 0)(v10, 0x1da56761)   != 0) goto break_b21;
                    }
                    v9 = v9 + 8;
                } while ((uint64_t)v7 << 3 != v9);
            }
            v6 = (struct s_1442fc4c0_39 *)v6->f0x28_64;
            if (v6 == NULL) {
                return;
            }
        }
    } else {
        v11 = (struct s_1442fc4c0_36 *)v4->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x10_64;
                v14 = 0;
                do {
                    v10 = *(ptr_u *)(v13 + v14);
                    if (v10 != NULL) {
                        if ((uint8_t)VCALL(v10, 0)(v10, 0x1da56761)   != 0) goto break_b21;
                    }
                    v14 = v14 + 8;
                } while ((uint64_t)v12 << 3 != v14);
            }
            v11 = (struct s_1442fc4c0_36 *)v11->f0x28_64;
            if (v11 == NULL) {
                return;
            }
        }
    }
break_b21:
    v15 = v10->f0x48_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 == 0x1ffff) {
        return;
    }
    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
    if (v17 == NULL) {
        return;
    }
    v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
    if (((v18 >> 17) & 0x3ff) != v15 >> 22 || (v19 = v17->f0x30_32, (v18 & v19) != v19)) {
        return;
    }
    v20 = v17->f0x0_64;
    if (v20 == 0) {
        return;
    }
    local_80 = v20;
    v21 = (uint32_t)((v2->f0x568_8 & 8) >> 3) << 22;
    if ((int8_t)v2->f0x55c_8 < 0 || (v2->f0x561_8 & 0x20) != 0) {
        v22 = v21 | 0x200010b80;
    } else {
        v22 = v21 | 0x300;
    }
    v23 = (uint32_t)v16 * v17->f0x8_32;
    v24 = (struct s_1442fc4c0_35 *)v3->f0x18_64;
    v25 = ((v2->f0x564_32 & 8) << 13) | v22;
    if (v24 == NULL) {
        v26 = (struct s_1442fc4c0_38 *)v3->f0x10_64;
        if (v26 == NULL) {
            v27 = 0;
        } else {
            v28 = (struct s_1442fc4c0_39 *)v26->f0x20_64;
            for (;;) {
                v29 = v28->f0xc_32;
                if (v29 != 0) {
                    v30 = (void *)v28->f0x10_64;
                    v31 = 0;
                    do {
                        v32 = *(ptr_u *)(v30 + v31);
                        if (v32 == NULL) goto continue_b44;
                        if ((uint8_t)VCALL(v32, 0)(v32, 0x5c496c1e)   != 0) {
                            v27 = v32->f0x28_64;
                            goto L_b48;
                        }
                    continue_b44:
                        v31 = v31 + 8;
                    } while ((uint64_t)v29 << 3 != v31);
                }
                v28 = (struct s_1442fc4c0_39 *)v28->f0x28_64;
                if (v28 == NULL) {
                    v27 = 0;
                    break;
                }
            }
        }
    } else {
        v33 = (struct s_1442fc4c0_36 *)v24->f0x20_64;
        do {
            v34 = v33->f0xc_32;
            if (v34 == 0) goto continue_b36;
            v35 = (void *)v33->f0x10_64;
            v36 = 0;
            do {
                v37 = *(ptr_u *)(v35 + v36);
                if (v37 == NULL) goto continue_b35;
                if ((uint8_t)VCALL(v37, 0)(v37, 0x5c496c1e)   != 0) {
                    v27 = v37->f0x28_64;
                    goto L_b48;
                }
            continue_b35:
                v36 = v36 + 8;
            } while ((uint64_t)v34 << 3 != v36);
        continue_b36:
            v33 = (struct s_1442fc4c0_36 *)v33->f0x28_64;
        } while (v33 != NULL);
        v27 = 0;
    }
L_b48:
    *(ptr_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = v25;
    *(uint64_u *)&local_78[16] = v27;
    *(ptr_u *)local_60 = local_78;
    *(ptr_u *)&local_60[8] = (void *)sub_1442fc7d0;
    *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_60);
    v38 = (struct s_1442fc4c0_42 *)sub_1450f21c0(v1->f0x9c_32);
    v39 = (void *)local_80;
    if (v38 != NULL) {
        if ((v38->f0x4ac_32 & 0xf) == 6) {
            return;
        }
    }
    sub_143852b40(v1, v39 + v23);
    return;
}
