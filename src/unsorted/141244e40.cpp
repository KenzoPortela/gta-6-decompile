#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141244e40.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/1401526c0.h"
#include "unsorted/14045ca60.h"
#include "unsorted/140651480.h"
#include "unsorted/1407e9c50.h"
#include "unsorted/14099ada0.h"
#include "unsorted/143aa1870.h"
#include "unsorted/144efc6d0.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"

void sub_141244e40(struct s_141244e40_0 *a1)
{
    uint32_t v1, v5;
    void *v2;
    struct class_1461fd2b0 *v3;
    uint64_t v4;
    struct class_146527878 *v6;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[16];

    if (a1->f0x18_32 != -1) {
        return;
    }
    v1 = a1->f0x14_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + 32) + 1031) & 2) != 0 || v1 != 0) {
        v3 = ((struct class_1461fd2b0 *)(*(ptr_u *)&g_14a9e8898));
        sub_141244f40(a1->f0x10_32, v1, &local_40);
        v4 = local_40;
        *(uint32_u *)local_38 = 3;
        *(uint64_u *)&local_38[8] = v4;
        v3->vt->vf2__purecall(v3, &local_44, local_38);
        v5 = local_44;
        if ((~v5 & 0x3fffff) != 0) {
            sub_1451d0a60(&local_40, v5, v3->f0xc_32);
            sub_144fefc40(((char *)((void *)a1)) + 28, local_40, (__clobbered_r8 & 0xffffffffffff0000) | 20);
            a1->f0x18_32 = (uint32_t)sub_141244f50(v3->f0x10_32, ((void *)(v3->f0x88_64)), local_44);
            v6 = ((struct class_146527878 *)(*(ptr_u *)&g_1492e3560));
            sub_141244f40(a1->f0x10_32, a1->f0x14_32, &local_3c);
            ((struct class_146527878 *)(v6))->sub_1412450f0(((struct s_1400016d0_33 *)(v2)), local_3c);
        }
    }
    return;
}

void sub_141244f40(uint32_t a1, uint32_t a2, void *a3)
{
    *(uint32_u *)a3 = a2 != 0 ? a2 : a1;
    return;
}

int32_t sub_141244f50(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2;

    v1 = a3 & 0x3fffff;
    if (v1 == 0x3fffff || v1 >= a1) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)v1 << 2));
    }
    return v2;
}

void *class_1461fd2b0::vf2(void *a2, struct s_140026270_2 *a3)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v14;
    uint64_t v6, v7, v11, v13, v15, v16, v17, v18, v20;
    uint8_t v10, v19;

    if (a3->f0x0_32 != 3) {
        v1 = ((char *)((void *)a3)) + 8;
    } else {
        v2 = a3->f0x8_32;
        if (v2 == 0) {
            v3 = 0x3fffff;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v4 = this->f0x50_32;
        if (v4 == 0) {
            v3 = 0x3fffff;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v5 = v4 - 1;
        v6 = this->f0x58_64;
        v7 = v5 & v2;
        v8 = *(uint32_u *)(v6 + v7 * 56);
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v8 != 0);
        if (((v8 == v2) | (v8 == 0)) == 0) {
            for (;;) {
                v7 = ((uint32_t)((v7 * 56 + (v6 + 56) - v6) >> 3) * 0xb6db6db7) & v5;
                v9 = *(uint32_u *)(v6 + v7 * 56);
                v10 = v9 != 0;
                rbx = (rbx & 0xffffffffffffff00) | v10;
                if ((v10 & (v9 != v2)) == 0) break;
            }
        }
        if ((uint8_t)rbx == 0) {
            v3 = 0x3fffff;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v1 = (void *)(v6 + v7 * 56 + 8);
    }
    v11 = *(uint64_u *)v1;
    if (v11 == 0) {
        v3 = 0x3fffff;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v12 = this->f0xb8_32;
    if (v12 == 0) {
        v3 = 0x3fffff;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v13 = this->f0xc0_64;
    v14 = v12 - 1;
    v15 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
    v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
    v17 = ((uint32_t)(v16 >> 33) ^ (uint32_t)v16) & v14;
    v18 = *(uint64_u *)(v13 + (v17 << 4));
    v19 = v18 != 0;
    if (v18 != 0 && v18 != v11) {
        do {
            v17 = (uint32_t)(((v17 << 4) + (v13 + 16) - v13) >> 4) & v14;
            v20 = *(uint64_u *)(v13 + (v17 << 4));
            v19 = v20 != 0;
        } while (v20 != 0 && v20 != v11);
    }
    if (v19 == 0) {
        v3 = 0x3fffff;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v3 = *(uint32_u *)(v13 + (v17 << 4) + 8);
    *(uint32_u *)a2 = v3;
    return a2;
}

void class_146527878::sub_1412450f0(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v8, v9, v10, v12, v13, v14, v16, v18, v19, v21, v23, v24, v25, v26, v27, v31,
        v33, v34, v37, v38, v41, v42, v43, v45, v46, v47, v50;
    bool v2, v5, v17, v32, v35;
    uint8_t v6, v48;
    struct s_1412450f0_32 *v7;
    uint64_t v11, v15, v28, v29, v39, v40, v44, v51;
    void *v20, *v22, *v30, *v36;
    struct s_1412450f0_33 *v49;
    uint8_t local_60[17];
    uint32_t local_48;

    if ((uint8_t)sub_144efc6d0(a2->f0x9c_32) == 0) {
        sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x3000e, 0, 1, 5);
    }
    v1 = *(uint32_u *)&g_14924f95c;
    v2 = v1 == 0;
    *(uint32_u *)&g_14924f95c = v2 ? 1 : v1;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        do {
            *(uint32_u *)local_60 = 0;
            for (;;) {
                if (*(uint32_u *)local_60 >= v3) break;
                *(uint32_u *)local_60 = *(uint32_u *)local_60 + 1;
            }
            v4 = *(uint32_u *)&g_14924f95c;
            v5 = v4 == 0;
            *(uint32_u *)&g_14924f95c = v5 ? 1 : v4;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        } while ((uint32_t)(v5 ? 0 : (uint64_t)v4) == 1);
    }
    v6 = a2->f0x30_8;
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v9 = this->f0x6c0_32;
    v10 = ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000) | v8 | (((uint32_t)v6 & 0x1f) << 17);
    if (v9 != 0 && v10 != 0x1ffff) {
        v11 = this->f0x6c8_64;
        v12 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
        v14 = v9 - 1;
        v15 = ((v13 >> 16) ^ v13) & v14;
        v16 = *(uint32_u *)(v11 + (v15 << 3));
        v17 = v16 == 0x1ffff;
        if (v17 || v16 == v10) {
            if (v17) goto L_b23;
        } else {
            do {
                v15 = (uint32_t)((v11 + 8 + (v15 << 3) - v11) >> 3) & v14;
                v18 = *(uint32_u *)(v11 + (v15 << 3));
            } while (v18 != 0x1ffff && v18 != v10);
            if (v18 == 0x1ffff) goto L_b23;
        }
        v19 = v15;
        for (;;) {
            if (v9 == v19) break;
            v20 = (void *)(v11 + ((uint64_t)v19 << 3));
            if (*(uint32_u *)v20 == 0x1ffff) goto continue_14124526f;
            if (v19 == v9) break;
            v21 = *(uint32_u *)(((char *)(v20)) + 4);
            if (v21 == a3) {
                *(uint32_u *)&g_14924f95c = 0;
                sub_143aa1fe0(((struct s_141066200_0 *)(((char *)((void *)this)) + 0x1ca80)), a3); return;
            }
            v22 = ((char *)((void *)this)) + 0x1ca80;
            sub_143aa2180(((struct s_141066200_0 *)(v22)), v21);
            v23 = this->f0x6c0_32;
            if (v23 != 0) {
                v24 = *(uint32_u *)v20;
                if (v24 != 0x1ffff) {
                    v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                    v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                    v27 = v23 - 1;
                    v28 = this->f0x6c8_64;
                    v29 = ((v26 >> 16) ^ v26) & v27;
                    v30 = (void *)(v28 + (v29 << 3));
                    v31 = *(uint32_u *)v30;
                    v32 = v31 == 0x1ffff;
                    if (v32 || v31 == v24) {
                        if (v32) goto L_1412454a6;
                        v33 = v27;
                    } else {
                        do {
                            v29 = (uint32_t)((v28 + 8 + (v29 << 3) - v28) >> 3) & v27;
                            v30 = (void *)(v28 + (v29 << 3));
                            v34 = *(uint32_u *)v30;
                            v35 = v34 == 0x1ffff;
                        } while (!v35 && v34 != v24);
                        if (v35) goto L_1412454a6;
                        v33 = v27;
                    }
                    v36 = (void *)(v28 + ((uint64_t)(v33 & (uint32_t)(((uint64_t)v30 - v28 + 8) >> 3)) << 3));
                    v37 = *(uint32_u *)v36;
                    v38 = v37;
                    v39 = v23;
                    while (v38 != 0x1ffff) {
                        v40 = (uint32_t)v39;
                        v41 = ((v38 >> 16) ^ v38) * 0x85ebca6b;
                        v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
                        v43 = v39 - 1;
                        v44 = v28 + ((uint64_t)(((v42 >> 16) ^ v42) & v43) << 3);
                        if ((uint32_t)(((uint64_t)v30 + (((uint64_t)v30 < v44 ? v40 : 0) << 3) - v44) >> 3) >= (uint32_t)(((uint64_t)v36 + (((uint64_t)v36 >= v44 ? 0 : v40) << 3) - v44) >> 3)) {
                            v45 = v43;
                        } else {
                            *(uint64_u *)v30 = *(uint64_u *)v36;
                            v46 = this->f0x6c0_32;
                            v28 = this->f0x6c8_64;
                            v45 = v46 - 1;
                            v39 = v46;
                            v30 = v36;
                        }
                        v36 = (void *)(v28 + ((uint64_t)((uint32_t)(((uint64_t)v36 - v28 + 8) >> 3) & v45) << 3));
                        v47 = *(uint32_u *)v36;
                        v38 = v47;
                    }
                    *(uint32_u *)v30 = 0x1ffff;
                    this->f0x6c4_32 = this->f0x6c4_32 - 1;
                }
            }
        L_1412454a6:
            v48 = a2->f0x30_8;
            v49 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v48 << 3))));
            v50 = (uint32_t)(((uint64_t)a2 - v49->f0x0_64) / v49->f0x8_32) & 0x1ffff;
            local_48 = (((uint32_t)v48 & 0x1f) << 17) | v50 | ((*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2)) << 5) & 0xffc00000);
            v51 = (uint64_t)&local_48;
            goto L_b24;
        continue_14124526f:
            v19 = v19 + 1;
        }
    }
L_b23:
    local_48 = v10;
    v51 = (uint64_t)&local_48;
L_b24:
    *(uint32_u *)(v51 + 4) = a3;
    sub_143aa3c10(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1728)), ((struct s_1400155c0_1 *)(local_60)), ((void *)(v51)));
    if (*(uint8_t *)&local_60[16] != 1) {
        *(uint32_u *)&g_14924f95c = 0;
        sub_143aa1fe0(((struct s_141066200_0 *)(((char *)((void *)this)) + 0x1ca80)), a3); return;
    }
    *(uint32_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 3) + 4) = a3;
    *(uint32_u *)&g_14924f95c = 0;
    sub_143aa1fe0(((struct s_141066200_0 *)(((char *)((void *)this)) + 0x1ca80)), a3); return;
}
