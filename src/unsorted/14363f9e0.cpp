#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14363f9e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140057650.h"
#include "unsorted/140068c00.h"
#include "unsorted/14016d020.h"
#include "unsorted/14363f960.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_14363f9e0(void)
{
    struct class_14647e2f0 *v1;

    v1 = (struct class_14647e2f0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14647e2f0 *)(v1))->ctor();
    }
    return;
}

void sub_14363fa10(uint64_t a1, struct class_14647e2f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e2f0 *)(a2))->ctor(); return;
}

struct class_14647e2f0 *class_14647e2f0::ctor()
{
    this->vt = ((struct class_14647e2f0_vtbl *)((void *)&g_14647e2f0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}

struct class_14647e2f0 *class_14647e2f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t sub_14363fa70(struct s_14363fa70_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 2)(v1)   != 0) {
            v2 = (void *)a1->f0x10_64;
            if (v2 != NULL) {
                return VCALL(v2, 2)(v2);
            }
        }
    }
    return 0;
}

uint64_t class_14647e2f0::vf2(struct s_140068c00_35 *a2, struct s_140003ab0_36 *a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v14, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v30, *v31, *v32, *v33, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v48, *v49, *v50, *v51, *v54, *v55;
    bool v6;
    struct class_1465eaa20 *v7;
    struct s_14363fab0_32 *v8;
    uint32_t v9, v12, v13, v15, v34, v53;
    struct s_14363fab0_33 *v10;
    struct s_14363fab0_34 *v11;
    uint64_t v16, v35;
    struct s_14363fab0_35 *v52;
    uint8_t local_b8[40];
    uint8_t local_80[88];

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)VCALL(v1, 1)(v1);
    }
    v3 = (void *)this->f0x10_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = (void *)VCALL(v3, 1)(v3);
        v6 = v5 == NULL;
        if ((v6 | (v2 == NULL)) != 0) {
            v4 = NULL;
        } else {
            sub_140173450(((struct s_140173450_0 *)(local_80)), 0x13187d06);
            sub_14363f960(((struct s_14363f960_0 *)(((char *)((void *)a2)) + 16)), ((struct s_140173500_0 *)(local_80)));
            sub_140173aa0(((struct s_1401737a0_0 *)(local_b8)), ((struct s_141c17100_3 *)(local_80)), v2, a2->f0x2c_32, ((uint64_t)(v5)));
            v4 = (void *)sub_144f97130(8);
            if (v4 != NULL) {
                sub_14016e250(a3, v4, ((struct s_14016e410_3 *)(local_b8)));
            }
            v7 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_b8[32]));
            if (v7 != NULL) {
                v7->vt->vf0(v7, 1);
            }
            v8 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_b8[24]));
            if (v8 != NULL) {
                v9 = v8->f0x10_32;
                v8->f0x10_32 = v9 - 1;
                if (v9 == 1) {
                    VCALL(v8, 0)(v8, 1);
                }
            }
            v10 = ((struct s_14363fab0_33 *)(*(ptr_u *)&local_b8[16]));
            if (v10 != NULL) {
                v11 = (struct s_14363fab0_34 *)v10->f0x18_64;
                v12 = v10->f0x10_32;
                v10->f0x10_32 = v12 - 1;
                if (v12 == 1) {
                    VCALL(v10, 0)(v10, 1);
                }
                if (v11 != NULL) {
                    v13 = v11->f0x10_32;
                    v11->f0x10_32 = v13 - 1;
                    if (v13 == 1) {
                        VCALL(v11, 0)(v11, 1);
                    }
                }
            }
            v14 = *(ptr_u *)&local_b8[8];
            v15 = *(uint32_u *)local_b8;
            if (v15 != 0) {
                v16 = 0;
                do {
                    v17 = ((char *)(v14)) + v16;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = ((char *)(v17)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v17)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v17)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v17)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v17)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v17)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v17)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v17)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v17)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v17)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v17)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v17)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = ((char *)(v17)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = ((char *)(v17)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = ((char *)(v17)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v16 = v16 + 80;
                } while (((uint64_t)v15 << 4) + ((uint64_t)v15 << 6) != v16);
                v14 = *(ptr_u *)&local_b8[8];
            }
            *(uint32_u *)&local_b8[4] = 0;
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            v33 = *(ptr_u *)&local_80[80];
            v34 = *(uint32_u *)&local_80[72];
            if (v34 != 0) {
                v35 = 0;
                do {
                    v36 = ((char *)(v33)) + v35;
                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                        *(uint8_t *)v36 = 128;
                    }
                    v37 = ((char *)(v36)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = ((char *)(v36)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = ((char *)(v36)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = ((char *)(v36)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = ((char *)(v36)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = ((char *)(v36)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = ((char *)(v36)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = ((char *)(v36)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = ((char *)(v36)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v46 = ((char *)(v36)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                    }
                    v47 = ((char *)(v36)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                    }
                    v48 = ((char *)(v36)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = ((char *)(v36)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = ((char *)(v36)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = ((char *)(v36)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v35 = v35 + 80;
                } while (((uint64_t)v34 << 4) + ((uint64_t)v34 << 6) != v35);
                v33 = *(ptr_u *)&local_80[80];
            }
            *(uint32_u *)&local_80[76] = 0;
            if (v33 != NULL) {
                sub_144d9c130(((uint64_t)(v33)));
            }
            *(uint32_u *)&local_80[72] = 0;
            *(uint64_u *)&local_80[80] = 0;
            v52 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_80));
            if (v52 != NULL) {
                v53 = v52->f0x10_32;
                v52->f0x10_32 = v53 - 1;
                if (v53 == 1) {
                    VCALL(v52, 0)(v52, 1);
                }
            }
        }
        if (!v6) {
            v54 = *(ptr_u *)v5;
            if (v54 != NULL) {
                VCALL(v54, 0)(v54, 1);
            }
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    if (v2 != NULL) {
        v55 = *(ptr_u *)v2;
        if (v55 != NULL) {
            VCALL(v55, 0)(v55, 1);
        }
        sub_144d9c130(((uint64_t)(v2)));
    }
    return (uint64_t)v4;
}

int8_t class_14647e2f0__vf3(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb9c177a) | (a2 == 0x19ab6964);
}

void *class_14647e2f0__vf4(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x19ab6964;
    return a2;
}

struct class_14659e650 *class_14647e2f0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b6f540));
}

void class_14647e2f0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_14647e2f0_vtbl *)((void *)&g_14647e2f0));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}
