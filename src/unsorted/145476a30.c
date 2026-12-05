#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145476a30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145104ea0.h"
#include "unsorted/145476f20.h"
#include "unsorted/1454770a0.h"

void sub_145476a30(struct s_145476a30_0 *a1, void *a2, struct s_145476a30_2 *a3)
{
    uint32_t v1, v17, v19, v21, v22, v38, v39, v41, v42;
    void *v2, *v4, *v6, *v9, *v10, *v11, *v12, *v13, *v14, *v16, *v18, *v20, *v23, *v24, *v26, *v27, *v28,
        *v29, *v30, *v31, *v32, *v36, *v37, *v40, *v43, *v44, *v46, *v47, *v48, *v49;
    uint64_t v3, v5, v25, v34, v35, v45, v50, v51;
    struct s_145476f20_0 *v7, *v15;
    struct s_145476a30_32 *v8;
    struct s_145476a30_34 *v33;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[48];

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    if ((uint64_t)v1 * 48 + (uint64_t)v2 == (uint64_t)a2) {
        if (v1 != a1->f0x0_32) {
            v3 = v1;
        } else {
            sub_1454770a0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v3 = a1->f0x4_32;
            v2 = (void *)a1->f0x8_64;
        }
        a1->f0x4_32 = v3 + 1;
        if (v2 != NULL) {
            v4 = v2 + (uint64_t)(uint32_t)v3 * 48;
            *(ptr_u *)(v4 + 8) = v4 + 16;
            *(uint64_u *)v4 = 1;
            sub_145476f20(v4, a3);
            *(uint64_u *)(v4 + 40) = a3->f0x28_64;
        }
    } else {
        *(ptr_u *)&local_70[40] = a3;
        *(ptr_u *)&local_70[32] = a1;
        if (v1 != a1->f0x0_32) {
            v5 = v1;
            v6 = v2;
        } else {
            sub_1454770a0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v5 = a1->f0x4_32;
            v6 = (void *)a1->f0x8_64;
        }
        v7 = v6 + v5 * 48;
        v8 = v6 + (uint64_t)(uint32_t)(((int64_t)((uint64_t)a2 - (uint64_t)v2) >> 4) * -6148914691236517205) * 48;
        if (v6 != NULL) {
            *(ptr_u *)((void *)v7 + 8) = (void *)v7 + 16;
            *(uint64_u *)v7 = 1;
            v9 = v6 + (uint64_t)((uint32_t)v5 - 1) * 48;
            sub_145476f20(v7, v9);
            *(uint64_u *)((void *)v7 + 40) = *(uint64_u *)(v9 + 40);
        }
        v10 = (void *)v7 - 48;
        local_90 = (uint64_t)v8;
        while (v10 != v8) {
            v11 = (void *)v7 - 40;
            v12 = *(ptr_u *)v11;
            v13 = (void *)v7 - 32;
            v14 = (void *)v7 - 44;
            *(uint32_u *)v14 = 0;
            if (v13 != v12 && v12 != NULL) {
                sub_144d9c130(v12);
            }
            *(ptr_u *)v11 = v13;
            v15 = (void *)v7 - 48;
            *(uint32_u *)v15 = 1;
            v16 = v10 - 44;
            v17 = *(uint32_u *)v16;
            v18 = v10 - 48;
            v19 = *(uint32_u *)v18;
            if (((v19 > 1) | (v17 == 0)) != 1) {
                if (v17 > 1) {
                    v20 = (void *)sub_144d9c140(4, ((uint64_t)v17 << 2) + ((uint64_t)v17 << 4));
                    if (v20 == NULL) {
                        v20 = v13;
                    }
                    *(ptr_u *)v11 = v20;
                    *(uint32_u *)v15 = v17;
                    v21 = *(uint32_u *)v16;
                    if (v21 == 0) {
                        v22 = 0;
                        goto L_b17;
                    }
                    v23 = *(ptr_u *)(v10 - 40);
                    v24 = v23 + (uint64_t)v21 * 20;
                } else {
                    v23 = *(ptr_u *)(v10 - 40);
                    v24 = v23 + 20;
                    v20 = v13;
                }
                local_88 = (uint64_t)v24;
                v25 = 0;
                do {
                    v26 = v23 + v25;
                    v27 = v20 + v25;
                    v28 = v27 + 4;
                    *(uint32_u *)v27 = *(uint32_u *)v26;
                    sub_145105bb0(v28);
                    v29 = v27 + 8;
                    *(uint32_u *)v29 = (*(uint32_u *)v29 & 0xfffffff0) | (*(uint32_u *)(v26 + 8) & 0xf);
                    sub_145105bc0(v28, v26 + 4);
                    *(uint32_u *)(v27 + 16) = *(uint32_u *)(v26 + 16);
                    v25 = v25 + 20;
                } while ((uint64_t)v26 + 20 != local_88);
                v22 = *(uint32_u *)v16;
                v20 = *(ptr_u *)v11;
                v8 = (struct s_145476a30_32 *)local_90;
            L_b17:
                *(uint32_u *)v15 = *(uint32_u *)v18;
                *(uint32_u *)v18 = 0;
                *(uint32_u *)v14 = v22;
                *(uint32_u *)v16 = 0;
                if (v13 != v20 && v20 != NULL) {
                    sub_144d9c130(v20);
                }
            } else {
                *(uint32_u *)v15 = v19;
                *(uint32_u *)v14 = v17;
                *(uint32_u *)v16 = 0;
            }
            *(ptr_u *)v11 = v13;
            v30 = v10 - 32;
            v31 = v10 - 40;
            v32 = *(ptr_u *)v31;
            if (v30 != v32) {
                *(ptr_u *)v11 = v32;
                *(ptr_u *)v31 = v30;
            }
            *(uint32_u *)v18 = 1;
            *(uint64_u *)((void *)v7 - 8) = *(uint64_u *)(v10 - 8);
            v7 = v15;
            v10 = v18;
        }
        v33 = *(ptr_u *)&local_70[40];
        v34 = *(uint64_u *)&local_70[32] + 4;
        *(uint32_u *)v34 = *(uint32_u *)v34 + 1;
        *(ptr_u *)&local_80[8] = local_70;
        *(uint64_u *)local_80 = 1;
        sub_145476f20(local_80, v33);
        v35 = v33->f0x28_64;
        *(uint64_u *)&local_70[24] = v35;
        if ((void *)local_80 != v8) {
            v36 = (void *)v8->f0x8_64;
            v37 = (void *)v8 + 16;
            v8->f0x4_32 = 0;
            if (v37 != v36 && v36 != NULL) {
                sub_144d9c130(v36);
            }
            v8->f0x8_64 = (uint64_t)v37;
            v8->f0x0_32 = 1;
            v38 = *(uint32_u *)&local_80[4];
            v39 = *(uint32_u *)local_80;
            if (((v39 > 1) | (v38 == 0)) != 1) {
                if (v38 > 1) {
                    v40 = (void *)sub_144d9c140(4, ((uint64_t)v38 << 2) + ((uint64_t)v38 << 4));
                    if (v40 == NULL) {
                        v40 = v37;
                    }
                    v8->f0x8_64 = (uint64_t)v40;
                    v8->f0x0_32 = v38;
                    v41 = *(uint32_u *)&local_80[4];
                    if (v41 == 0) {
                        v8 = (struct s_145476a30_32 *)local_90;
                        v42 = 0;
                        goto L_b41;
                    }
                    v43 = *(ptr_u *)&local_80[8];
                    v44 = v43 + (uint64_t)v41 * 20;
                } else {
                    v43 = *(ptr_u *)&local_80[8];
                    v40 = v37;
                    v44 = v43 + 20;
                }
                v45 = 0;
                do {
                    v46 = v43 + v45;
                    v47 = v40 + v45;
                    v48 = v47 + 4;
                    *(uint32_u *)v47 = *(uint32_u *)v46;
                    sub_145105bb0(v48);
                    v49 = v47 + 8;
                    *(uint32_u *)v49 = (*(uint32_u *)v49 & 0xfffffff0) | (*(uint32_u *)(v46 + 8) & 0xf);
                    sub_145105bc0(v48, v46 + 4);
                    *(uint32_u *)(v47 + 16) = *(uint32_u *)(v46 + 16);
                    v45 = v45 + 20;
                } while ((uint64_t)v46 + 20 != (uint64_t)v44);
                v8 = (struct s_145476a30_32 *)local_90;
                v42 = *(uint32_u *)&local_80[4];
                v40 = (void *)v8->f0x8_64;
            L_b41:
                v8->f0x0_32 = *(uint32_u *)local_80;
                *(uint32_u *)local_80 = 0;
                v8->f0x4_32 = v42;
                *(uint32_u *)&local_80[4] = 0;
                if (v37 != v40 && v40 != NULL) {
                    sub_144d9c130(v40);
                }
            } else {
                v8->f0x0_32 = v39;
                v8->f0x4_32 = v38;
                *(uint32_u *)&local_80[4] = 0;
            }
            v8->f0x8_64 = (uint64_t)v37;
            v50 = *(uint64_u *)&local_80[8];
            if ((uint64_t)local_70 != v50) {
                v8->f0x8_64 = v50;
                *(ptr_u *)&local_80[8] = local_70;
            }
            *(uint32_u *)local_80 = 1;
            v35 = *(uint64_u *)&local_70[24];
        }
        v8->f0x28_64 = v35;
        v51 = *(uint64_u *)&local_80[8];
        *(uint32_u *)&local_80[4] = 0;
        if (((v51 == 0) | ((uint64_t)local_70 == v51)) == 0) {
            sub_144d9c130(v51);
        }
    }
    return;
}
