#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141425030.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14018ad80.h"
#include "unsorted/140661a20.h"
#include "unsorted/140f24400.h"
#include "unsorted/141425680.h"
#include "unsorted/141425e60.h"
#include "unsorted/141df52b0.h"
#include "unsorted/141fcccf0.h"
#include "unsorted/14265dfc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144eeabd0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450517b0.h"
#include "unsorted/145bfdb30.h"

void sub_141425030(struct s_141425030_0 *a1, struct s_141425030_1 *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint8_t v1, v7, v8, v9, v10, v25, v28;
    void *v2, *v19, *v24, *v33, *v36, *v43, *v44, *v45, *v47, *v54, *v55, *v56, *v57, *v59;
    uint32_t v3, v4, v11, v14, v15, v17, v23, v32, v34, v35, v38, v41, v42, v46, v49, v52, v53, v58, v60;
    uint64_t v5, v12, v13, v16, v20, v22, v26, v27, v29, v37, v39, v48, v50;
    struct s_141425030_32 *v6;
    uint16_t v18;
    int32_t v21;
    struct s_141425030_35 *v30;
    struct s_141425030_36 *v31;
    struct s_141425030_39 *v40;
    struct s_141425030_40 *v51;
    struct s_14265e020_1 *v61;
    uint32_t local_78;
    uint8_t local_6c;
    uint8_t local_6b;
    uint8_t local_6a;
    uint8_t local_69;
    uint64_t local_68;
    uint8_t local_5c[28];

    local_6b = a4;
    *(ptr_u *)&local_5c[4] = a3;
    v1 = a5;
    sub_141425560(a2->f0x0_32);
    v2 = (void *)a1->f0x1e0_64;
    v3 = a1->f0x1dc_32;
    *(ptr_u *)&local_5c[12] = a1;
    if (v3 != 0) {
        v4 = a2->f0x0_32;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v2 + v5);
            if (v6->f0x0_32 != v4) goto continue_141425091;
            v7 = v6->f0x38_8;
            v8 = v7;
            v9 = v7 & 1;
            v10 = v9 ^ 1;
            v11 = (v7 & 2) != 0 ? 0 : (v1 == 0 ? 0 : (uint32_t)v1);
            if (v9 == 0 || (uint8_t)v11 != 0) {
                v12 = v11;
                goto L_b13;
            }
            return;
        continue_141425091:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    }
    v6 = (struct s_141425030_32 *)sub_144f97130(64);
    if (v6 != NULL) {
        v6->f0x0_32 = a2->f0x0_32;
        *(v256_u *)((void *)v6 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v6 + 25) = v256(0, 0, 0, 0);
    }
    if (v3 != a1->f0x1d8_32) {
        v13 = v3;
    } else {
        v14 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v2 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
        v15 = a1->f0x1dc_32;
        if (v15 == 0) {
        } else {
            memcpy(v2, a1->f0x1e0_64, (uint64_t)v15 << 3);
        }
        v16 = a1->f0x1e0_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a1->f0x1e0_64 = (uint64_t)v2;
        a1->f0x1d8_32 = v14;
        v13 = a1->f0x1dc_32;
    }
    v17 = (uint32_t)v13 + 1;
    a1->f0x1dc_32 = v17;
    *(ptr_u *)(v2 + (v13 << 3)) = v6;
    v8 = v6->f0x38_8;
    v10 = 1;
    v12 = (uint32_t)((rbp & 0xffffffffffffff00) | v1);
L_b13:
    local_6c = v10;
    local_68 = (uint64_t)v6;
    v6->f0x38_8 = (uint8_t)(v12 << 1) | (v8 | v10);
    v18 = a2->f0x20_16;
    if (v18 != 0) {
        v19 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_5c[12] + 32) + 224);
        *(uint64_u *)&local_5c[20] = local_68 + 24;
        local_69 = (uint8_t)v12 ^ 1;
        v20 = 0;
        do {
            v21 = *(uint32_u *)(a2->f0x8_64 + (v20 << 2));
            sub_145051b80(local_5c, *(uint64_u *)&local_5c[4], 0xffffffff);
            v22 = *(uint64_u *)(a2->f0x18_64 + (v20 << 3));
            if (v21 < 0) {
                v23 = (uint32_t)v21 & 0x7fffffff;
                v24 = v19 + (uint64_t)v23 * 88;
                if (*(uint32_u *)(v24 + 8) == 0) {
                    v25 = 1;
                } else {
                    v25 = *(uint32_u *)(v24 + 12) == 0;
                }
                if ((local_6c & v25) == 0 && ((local_69 | v25) & 1) != 0) goto continue_b17;
                local_6a = v25;
                sub_141425e60(local_5c, v23);
                v26 = local_68;
                v27 = *(uint32_u *)local_5c;
                v28 = local_6a ^ 1;
                local_78 = a2->f0x0_32;
                v29 = v26 + ((uint32_t)v28 << 4) + 8;
            } else {
                if ((uint8_t)v12 == 0) goto continue_b17;
                sub_145051bc0(local_5c, (uint32_t)v21);
                v27 = *(uint32_u *)local_5c;
                local_78 = a2->f0x0_32;
                v29 = *(uint64_u *)&local_5c[20];
            }
            sub_141425680(*(uint64_u *)&local_5c[12], v22, v27, local_6b, 0, v29, local_78);
        continue_b17:
            v20 = v20 + 1;
        } while (v18 != v20);
    }
    v30 = (struct s_141425030_35 *)local_68;
    if (local_6c != 0) {
        sub_1414255b0((void *)v30 + 8, v30);
    }
    if ((uint8_t)v12 != 0) {
        sub_1414255b0((void *)v30 + 24, v30);
    }
    v31 = *(ptr_u *)&local_5c[4];
    v32 = v31->f0xfc_32;
    v33 = (void *)v31->f0x100_64;
    v34 = (uint32_t)sub_141425530(v32, v33, v30->f0x0_32);
    if (v34 != -1) {
        if ((*(uint8_t *)(v33 + (uint64_t)v34 * 24 + 8) & 4) != 0) {
            v35 = v30->f0xc_32;
            if (v35 != 0) {
                v36 = *(ptr_u *)(local_68 + 16);
                v37 = 0;
                do {
                    v38 = *(uint32_u *)(v36 + v37);
                    v39 = (uint64_t)v38 & 0x1ffff;
                    if (v39 == 0x1ffff) goto continue_1414253b5;
                    v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3));
                    if (v40 == NULL) goto continue_1414253b5;
                    v41 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
                    if (((v41 >> 17) & 0x3ff) != v38 >> 22 || (v42 = v40->f0x30_32, (v41 & v42) != v42)) goto continue_1414253b5;
                    v43 = (void *)v40->f0x0_64;
                    if (v43 != NULL) {
                        v44 = v43 + (uint32_t)v39 * v40->f0x8_32;
                        *(uint8_t *)(v44 + 144) = 255;
                        v45 = v44 + 148;
                        *(uint8_t *)v45 = *(uint8_t *)v45 | 0x80;
                    }
                continue_1414253b5:
                    v37 = v37 + 4;
                } while ((uint64_t)v35 << 2 != v37);
            }
            v30 = (struct s_141425030_35 *)local_68;
            v46 = v30->f0x1c_32;
            if (v46 != 0) {
                v47 = (void *)v30->f0x20_64;
                v48 = 0;
                do {
                    v49 = *(uint32_u *)(v47 + v48);
                    v50 = (uint64_t)v49 & 0x1ffff;
                    if (v50 == 0x1ffff) goto continue_1414254b7;
                    v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3));
                    if (v51 == NULL) goto continue_1414254b7;
                    v52 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
                    if (((v52 >> 17) & 0x3ff) != v49 >> 22 || (v53 = v51->f0x30_32, (v52 & v53) != v53)) goto continue_1414254b7;
                    v54 = (void *)v51->f0x0_64;
                    if (v54 != NULL) {
                        v55 = v54 + (uint32_t)v50 * v51->f0x8_32;
                        *(uint8_t *)(v55 + 144) = 255;
                        v56 = v55 + 148;
                        *(uint8_t *)v56 = *(uint8_t *)v56 | 0x80;
                    }
                continue_1414254b7:
                    v30 = (struct s_141425030_35 *)local_68;
                    v48 = v48 + 4;
                } while ((uint64_t)v46 << 2 != v48);
            }
        }
    }
    v57 = *(ptr_u *)(*(uint64_u *)&local_5c[4] + 256);
    v58 = (uint32_t)sub_141425530(v32, v57, v30->f0x0_32);
    if (v58 == -1) {
        return;
    }
    v59 = v57 + (uint64_t)v58 * 24;
    if ((*(uint8_t *)(v59 + 8) & 8) == 0) {
        return;
    }
    *(uint32_u *)(v59 + 4) = 0;
    sub_14265dfc0(*(uint64_u *)&local_5c[4], v30->f0x0_32);
    v60 = v30->f0x1c_32 + v30->f0xc_32;
    if (v30->f0x28_32 < v60) {
        sub_140f24400(local_68 + 40, v60);
    }
    v61 = (struct s_14265e020_1 *)local_68;
    sub_14265e020((void *)v30 + 8, v61);
    sub_14265e020((void *)v30 + 24, v61); return;
}

int32_t sub_141425530(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint32_u *)a2 != a3) {
        v1 = v1 + 1;
        if (a1 == v1) {
            return 0xffffffff;
        }
        a2 = a2 + 24;
    }
    return v1;
}

void sub_141425560(uint32_t a1)
{
    struct s_145bfdb30_0 *v1;

    if (a1 == 0xe4df46d5 || (*(uint8_t *)&g_14aa31c52 & 1) == 0) {
        return;
    }
    if (a1 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_145bfdb30_0 *)sub_144e7e0f0(sub_144ddb100(0), a1, 321);
    }
    sub_141df52b0(v1); return;
}

void sub_1414255b0(struct s_1414255b0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v7, v8;
    uint64_t v2, v5;
    struct s_1414255b0_32 *v6;
    void *v9, *v10;
    struct class_14633fb80 *v11;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint32_u *)(a1->f0x8_64 + (v2 << 2));
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b9;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b9;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22 || (v8 = v6->f0x30_32, (v7 & v8) != v8)) goto continue_b9;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b9;
        v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
        if ((uint8_t)sub_144eeb4c0(v10) != 0) {
            v11 = (struct class_14633fb80 *)sub_141fcccf0(v10);
            v11->f0xc_32 = *(uint32_u *)a2;
            v11->f0x10_32 = v2;
            v3 = a1->f0x4_32;
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
