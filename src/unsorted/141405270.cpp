#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141405270.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140006170.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140072420.h"
#include "unsorted/140100f40.h"
#include "unsorted/14014a7b0.h"
#include "unsorted/140196350.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/140ee8a40.h"
#include "unsorted/140fbc780.h"
#include "unsorted/1410e6690.h"
#include "unsorted/141406240.h"
#include "unsorted/141509b80.h"
#include "unsorted/141ba5240.h"
#include "unsorted/1441c5e80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1452467c0.h"
#include "unsorted/14575ada0.h"
#include "unsorted/14575ae80.h"
#include "unsorted/145f04b60.h"

void sub_141405270(void)
{
    uint32_t v1;
    struct s_1414052f0_0 *v2;
    uint64_t v3;

    if (*(uint8_t *)&g_14ab7a318 != 1) {
        return;
    }
    if ((uint8_t)sub_141ba5240(((struct class_1465b4a10 *)(&g_14ab77b90))) != 0) {
        return;
    }
    sub_141406240(*(uint32_u *)&g_14ab77e80, ((void *)(*(uint64_u *)&g_14ab77e88)));
    v1 = *(uint32_u *)&g_14ab77bd4;
    if (v1 != 0) {
        v2 = ((struct s_1401d6660_0 *)(*(ptr_u *)&g_14ab77bd8));
        v3 = (uint64_t)v1 * 352;
        do {
            sub_1414052f0(v2);
            v2 = ((struct s_1401d6660_0 *)(((char *)((void *)v2)) + 352));
            v3 = v3 - 352;
        } while (v3 != 0);
    }
    *(uint16_u *)&g_14ab7a317 = 1;
    return;
}

void sub_1414052f0(struct s_1414052f0_0 *a1)
{
    sub_141509c50(a1->f0x4_32, ((void *)(a1->f0x8_64)));
    sub_141405320(a1); return;
}

void sub_141405320(struct s_141405320_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v5;
    uint8_t local_150[16];
    uint8_t local_140[288];

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    a1->f0x4_32 = 0;
    a1->f0x1c_32 = 0;
    *(ptr_u *)&local_150[8] = local_140;
    *(uint64_u *)local_150 = 12;
    sub_141405af0(a1->f0x128_32, ((struct s_140003fc0_0 *)(local_150)));
    sub_141405470(a1, ((struct s_1400095e0_32 *)(local_150)));
    sub_1401d67c0(a1);
    *(uint32_u *)&local_150[4] = 0;
    v5 = *(uint64_u *)&local_150[8];
    if ((uint64_t)local_140 != v5 && v5 != 0) {
        sub_144d9c130(v5);
    }
    return;
}

struct class_1465b4c80 *class_1465b4c80::deleting_dtor(uint64_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_1465b4c80_vtbl *)((void *)&g_1465b4c80));
    this->f0x4c_32 = 0;
    v1 = (void *)this->f0x50_64;
    if ((uint64_t)this + 88 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x48_32 = 1;
    this->f0x50_64 = 0;
    this->vt = ((struct class_1465b4c80_vtbl *)((void *)&g_1465b4cb0));
    this->f0x2c_32 = 0;
    v2 = (void *)this->f0x30_64;
    if ((uint64_t)this + 56 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
        a2 = (uint32_t)a2;
    }
    this->f0x28_32 = 1;
    this->f0x30_64 = 0;
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_141405470(struct s_141405470_0 *a1, struct s_141405470_1 *a2)
{
    uint32_t v1, v3, v4, v5, v16, v20, v23;
    void *v2, *v6, *v7, *v10, *v11, *v14, *v15, *v17, *v18, *v21;
    uint64_t v8, v9, v12, v13, v22;
    struct s_141405470_32 *v19;
    uint8_t local_44[4];

    v1 = a2->f0x4_32;
    v2 = (void *)a2->f0x8_64;
    v3 = a1->f0x4_32;
    v4 = (uint32_t)sub_141405600(v1, v2) + v3;
    if (a1->f0x0_32 < v4) {
        if (v4 < 2) {
            v5 = v3;
            v6 = ((char *)((void *)a1)) + 16;
        } else {
            v6 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
            v5 = a1->f0x4_32;
        }
        if (v5 != 0) {
            v7 = (void *)a1->f0x8_64;
            v8 = (uint64_t)v5 << 3;
            v9 = 0;
            do {
                v10 = ((char *)(v6)) + v9;
                if (v10 != NULL) {
                    v11 = ((char *)(v7)) + v9;
                    v12 = *(uint64_u *)v11;
                    *(uint64_u *)v11 = 0;
                    *(uint64_u *)v10 = v12;
                }
                v9 = v9 + 8;
            } while (v8 != v9);
            v13 = 0;
            do {
                v14 = *(ptr_u *)(((char *)(v7)) + v13);
                if (v14 != NULL) {
                    VCALL(v14, 3)(v14, 1);
                }
                v13 = v13 + 8;
            } while (v8 != v13);
        }
        v15 = (void *)a1->f0x8_64;
        if (((v15 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v15)) == 0) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v4;
        v16 = a2->f0x4_32;
        v2 = (void *)a2->f0x8_64;
    } else {
        v16 = v1;
    }
    if (v16 == 0) {
        return;
    }
    v17 = v2;
    do {
        v18 = ((char *)(v17)) + 8;
        v19 = ((struct s_140072420_39 *)(*(ptr_u *)v18));
        if (v19->f0x4_32 == 0) goto continue_b6;
        v20 = 0;
        do {
            v21 = *(ptr_u *)v17;
            *(uint16_u *)local_44 = a1->f0x12c_16;
            *(uint8_t *)&local_44[2] = a1->f0x12e_8;
            *(uint8_t *)&local_44[3] = 0;
            v22 = ((uint64_t)(sub_1414055f0(((void *)(v19->f0x8_64)), v20)));
            sub_141405790(a1, ((struct s_141405790_1 *)(VCALL(v21, 4)(v21, v22, local_44))));
            v19 = ((struct s_140072420_39 *)(*(ptr_u *)v18));
            v23 = v20 + 1;
            v20 = v23;
        } while (v20 < v19->f0x4_32);
    continue_b6:
        v17 = ((char *)(v17)) + 24;
    } while ((uint64_t)v17 != (uint64_t)v2 + (uint64_t)v16 * 24);
    return;
}

void *sub_1414055f0(void *a1, uint32_t a2)
{
    return ((char *)(a1)) + ((uint64_t)a2 << 5);
}

int32_t sub_141405600(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    if (a1 != 0) {
        v1 = a1;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = v2 + 24;
            v3 = v3 + *(uint32_u *)(*(uint64_u *)(((char *)(a2)) + v2 + 8) + 4);
            if ((v1 << 3) + (v1 << 4) == v4) {
                return v3;
            }
            v2 = v4;
        }
    }
    return 0;
}

void class_1465b4f50::vf4(struct s_140001550_33 *a2, struct s_140143bb0_42 *a3)
{
    struct class_1465b4c80 *v1;
    uint16_t v2;
    uint8_t v3;
    void *v4;
    uint64_t v5, v8;
    uint32_t v6, v7;

    v1 = (struct class_1465b4c80 *)sub_144f97130(96);
    if (v1 == NULL) {
        return;
    }
    v2 = a3->f0x0_16;
    v3 = a3->f0x2_8;
    v1->f0x8_64 = (uint64_t)this;
    v1->f0x10_64 = (uint64_t)a2;
    v1->f0x18_16 = v2;
    v1->f0x1a_8 = v3;
    v1->f0x1b_8 = 0;
    v1->f0x1c_64 = 8;
    v1->f0x30_64 = (uint64_t)&v1->f0x38_64;
    v4 = ((char *)((void *)v1)) + 88;
    v1->f0x28_64 = 0x100000001;
    v1->f0x38_64 = 0xf000ff;
    v1->f0x40_16 = 256;
    v1->vt = ((struct class_1465b4c80_vtbl *)((void *)&g_1465b4c80));
    v1->f0x50_64 = (uint64_t)v4;
    v1->f0x48_64 = 1;
    v5 = this->f0x10_32;
    v6 = a2->f0x4_32;
    if (v6 != 1) {
        if (v6 == 0) goto L_b5;
        sub_14575af60(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 72)), v6);
        v7 = v1->f0x4c_32;
        v4 = (void *)v1->f0x50_64;
    } else {
        v7 = 0;
    }
    if (v7 != v6) {
        v8 = (uint64_t)v7 << 3;
        do {
            *(uint64_u *)(((char *)(v4)) + v8) = v5;
            v8 = v8 + 8;
        } while ((uint64_t)v6 << 3 != v8);
    }
L_b5:
    v1->f0x4c_32 = v6;
    ((struct class_1465b4cb0 *)(v1))->sub_141405720(a2->f0x4_32);
    return;
}

void class_1465b4cb0::sub_141405720(uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    void *v4;

    if ((uint32_t)a2 == 0) {
        return;
    }
    v1 = this->f0x2c_32;
    if (v1 >= (uint32_t)a2) {
        this->f0x2c_32 = a2;
        return;
    }
    if (this->f0x28_32 >= (uint32_t)a2) {
        v2 = v1;
    } else {
        sub_14575ada0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)), (uint32_t)a2);
        v2 = this->f0x2c_32;
        a2 = (uint32_t)a2;
    }
    if (v2 == (uint32_t)a2) {
        this->f0x2c_32 = a2;
        return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = (void *)(this->f0x30_64 + v3);
    v5 = ((uint64_t)(uint32_t)a2 << 3) - v3;
    for (;;) {
        if (v4 != NULL) {
            *(uint64_u *)v4 = 0xf000ff;
        }
        if (v5 == 8) break;
        v4 = ((char *)(v4)) + 8;
        v5 = v5 - 8;
    }
    this->f0x2c_32 = a2;
    return;
}

void sub_141405790(struct s_141405790_0 *a1, struct s_141405790_1 *a2)
{
    uint32_t v1, v2, v5, v7, v10, v12, v14, v15;
    uint64_t v3, v9, v13, v17;
    void *v4, *v8, *v11, *v16;
    struct s_141405790_32 *v6;
    uint8_t local_e8[32];
    uint8_t local_c8[8];
    uint8_t local_c0[128];

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = v1 >> 1;
        sub_145f04b60(a1, (v1 > 1 ? v2 : 1) + v1, v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    if (v4 != NULL) {
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    }
    v5 = a2->f0x2c_32;
    if (v5 > a1->f0xd4_32) {
        sub_14575ae80(((struct s_140a04c00_0 *)(((char *)((void *)a1)) + 208)), v5);
    }
    *(uint64_u *)local_c8 = 32;
    v6 = (struct s_141405790_32 *)a2->f0x10_64;
    sub_1452467c0(v6->f0x4_32, ((void *)(v6->f0x8_64)), ((struct s_140001550_33 *)(local_c8)));
    v7 = *(uint32_u *)&local_c8[4];
    if (v7 == 0) {
        return;
    }
    v8 = ((char *)((void *)a1)) + 40;
    v9 = (uint64_t)local_c0;
    do {
        v10 = *(uint32_u *)v9;
        v11 = (void *)a1->f0x20_64;
        v12 = a1->f0x1c_32;
        if (v12 != 0) {
            v13 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v11)) + v13) == v10) goto continue_b10;
                v13 = v13 + 4;
                if ((uint64_t)v12 << 2 == v13) break;
            }
        }
        if (v12 == a1->f0x18_32) {
            v14 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            if (v14 < 2) {
                v15 = v12;
                v16 = v8;
            } else {
                v16 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
                v15 = a1->f0x1c_32;
                v11 = (void *)a1->f0x20_64;
            }
            if (v15 != 0) {
                memcpy(v16, v11, (uint64_t)v15 << 2);
                v11 = (void *)a1->f0x20_64;
            }
            if (((v11 == NULL) | (v8 == v11)) == 0) {
                sub_144d9c130(((uint64_t)(v11)));
            }
            a1->f0x20_64 = (uint64_t)v16;
            a1->f0x18_32 = v14;
            v17 = a1->f0x1c_32;
            v11 = v16;
        } else {
            v17 = v12;
        }
        a1->f0x1c_32 = (uint32_t)v17 + 1;
        *(uint32_u *)(((char *)(v11)) + (v17 << 2)) = v10;
    continue_b10:
        v9 = v9 + 4;
    } while (v9 != (uint64_t)local_e8 + ((uint64_t)v7 << 2) + 40);
    return;
}

void class_1465b5060::vf4(uint64_t a2, struct s_140143bb0_42 *a3)
{
    struct class_1465b4e00 *v1;
    uint16_t v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct class_1465b4e00 *)sub_144f97130(120);
    if (v1 != NULL) {
        v2 = a3->f0x0_16;
        v3 = a3->f0x2_8;
        v1->f0x8_64 = (uint64_t)this;
        v1->f0x10_64 = a2;
        v1->f0x18_16 = v2;
        v1->f0x1a_8 = v3;
        v1->f0x1b_8 = 0;
        v1->f0x1c_64 = 8;
        v1->f0x30_64 = (uint64_t)&v1->f0x38_64;
        v1->f0x28_64 = 0x100000001;
        v1->f0x38_64 = 0xf000ff;
        v1->f0x40_16 = 256;
        v1->vt = ((struct class_1465b4e00_vtbl *)((void *)&g_1465b4e00));
        v1->f0x70_8 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 72) = v256(0, 0, 0, 0);
        v1->f0x65_64 = 0;
        v4 = sub_1414059e0(this->f0x24_32);
        ((struct class_1465b4cb0 *)(v1))->sub_141405720((uint32_t)v4);
    }
    return;
}

int32_t sub_1414059e0(uint32_t a1)
{
    return a1 + (a1 == 0);
}

struct class_1465b4e00 *class_1465b4e00::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    void *v2;

    this->vt = ((struct class_1465b4e00_vtbl *)((void *)&g_1465b4e00));
    this->f0x54_32 = 0;
    v1 = this->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    sub_141405a90(((struct s_140fbc780_37 *)(this->f0x48_64)));
    this->vt = ((struct class_1465b4e00_vtbl *)((void *)&g_1465b4cb0));
    this->f0x2c_32 = 0;
    v2 = (void *)this->f0x30_64;
    if ((uint64_t)this + 56 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x28_32 = 1;
    this->f0x30_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_141405a90(struct s_141405a90_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    a1->f0xc_32 = 0;
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    sub_141405a90(((struct s_140fbc780_37 *)(a1->f0x0_64)));
    sub_144d9c130(((uint64_t)(a1))); return;
}

void sub_141405af0(uint32_t a1, struct s_141405af0_1 *a2)
{
    uint32_t v1, v5, v8, v9, v26, v27, v28, v31, v32, v35, v36, v37, v38, v40, v41, v45, v46, v47, v50,
        v51, v54, v55, v56, v57, v59, v60, v63, v70, v73, v77, v82, v83, v84, v91, v97;
    struct s_141405af0_32 *v2;
    void *v3, *v10, *v14, *v17, *v21, *v29, *v33, *v48, *v52, *v61, *v66, *v67, *v68, *v71, *v75, *v76,
        *v79, *v86, *v89, *v92, *v94, *v96, *v99;
    uint64_t v4, v6, v7, v11, v12, v13, v15, v16, v18, v19, v20, v22, v24, v25, v39, v43, v44, v58, v62,
        v64, v65, v72, v78, v81, v85, v87, v88, v90, v93, v95, v98, v100;
    struct s_141405af0_33 *v23;
    uint128_t v30, v34, v49, v53;
    struct s_141405af0_34 *v42;
    struct s_141405af0_35 *v69, *v74, *v80;
    uint8_t local_410[8];
    uint64_t local_408;
    uint64_t local_400;
    uint8_t local_3f8[16];
    uint8_t local_3e8[40];
    uint8_t local_3c0[896];

    a2->f0x4_32 = 0;
    *(ptr_u *)&local_3f8[8] = local_3e8;
    *(uint64_u *)local_3f8 = 1;
    sub_1441c64b0(a1, ((struct s_140003fc0_0 *)(local_3f8)));
    v1 = *(uint32_u *)&local_3f8[4];
    *(ptr_u *)&local_3e8[32] = local_3c0;
    *(uint64_u *)&local_3e8[24] = 16;
    if (v1 != 0) {
        v2 = ((struct s_140196350_32 *)(*(ptr_u *)&local_3f8[8]));
        v3 = ((char *)((void *)v2)) + ((uint64_t)v1 << 3);
        local_400 = (uint64_t)v3;
        v4 = 0;
        do {
            if (v2->f0x0_32 == 0 || v2->f0x4_32 == 0) goto continue_b60;
            v5 = *(uint32_u *)&local_3e8[28];
            if (v5 != *(uint32_u *)&local_3e8[24]) {
                v6 = v5;
                v7 = *(uint64_u *)&local_3e8[32];
            } else {
                v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                if (v8 < 17) {
                    v9 = v5;
                    v7 = (uint64_t)local_3c0;
                } else {
                    v7 = sub_144d9c140(8, (uint64_t)v8 * 56);
                    v9 = *(uint32_u *)&local_3e8[28];
                }
                v10 = *(ptr_u *)&local_3e8[32];
                if (v9 != 0) {
                    local_408 = v4;
                    *(ptr_u *)local_410 = v2;
                    v11 = (uint64_t)v9 * 56;
                    v12 = 0;
                    do {
                        v13 = v7 + v12;
                        if (v13 == 0) goto continue_b19;
                        *(uint64_u *)v13 = 2;
                        v14 = ((char *)(v10)) + v12;
                        v15 = *(uint64_u *)v14;
                        if ((((uint32_t)v15 > 2) | ((uint32_t)(v15 >> 32) == 0)) == 0) {
                            if ((uint32_t)(v15 >> 32) >= 3) {
                                *(uint32_u *)v13 = (uint32_t)(v15 >> 32);
                            }
                            memcpy(((void *)(v13 + 8)), ((char *)(v14)) + 8, (uint64_t)(uint32_t)(v15 >> 32) << 3);
                            v15 = *(uint64_u *)v14;
                        }
                        *(uint64_u *)v13 = v15;
                        *(uint64_u *)v14 = 2;
                        v16 = v13 + 24;
                        *(uint64_u *)v16 = 2;
                        v17 = ((char *)(v14)) + 24;
                        v18 = *(uint64_u *)v17;
                        if ((((uint32_t)v18 > 2) | ((uint32_t)(v18 >> 32) == 0)) != 0) {
                            v19 = v18;
                        } else {
                            if ((uint32_t)(v18 >> 32) >= 3) {
                                *(uint32_u *)v16 = (uint32_t)(v18 >> 32);
                            }
                            memcpy(((void *)(v13 + 32)), ((char *)(v14)) + 32, (uint64_t)(uint32_t)(v18 >> 32) << 3);
                            v19 = *(uint64_u *)v17;
                        }
                        *(uint64_u *)v16 = v19;
                        *(uint64_u *)v17 = 2;
                        *(uint32_u *)(v13 + 48) = *(uint32_u *)(((char *)(v14)) + 48);
                        *(uint32_u *)(v13 + 52) = *(uint32_u *)(((char *)(v14)) + 52);
                    continue_b19:
                        v12 = v12 + 56;
                    } while (v11 != v12);
                    v20 = 0;
                    do {
                        v21 = ((char *)(v10)) + v20;
                        *(uint64_u *)(((char *)(v21)) + 24) = 2;
                        *(uint64_u *)v21 = 2;
                        v20 = v20 + 56;
                    } while (v11 != v20);
                    v10 = *(ptr_u *)&local_3e8[32];
                    v2 = ((struct s_140196350_32 *)(*(ptr_u *)local_410));
                    v4 = local_408;
                }
                if (((v10 == NULL) | ((void *)local_3c0 == v10)) == 0) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint64_u *)&local_3e8[32] = v7;
                *(uint32_u *)&local_3e8[24] = v8;
                v6 = *(uint32_u *)&local_3e8[28];
                v3 = (void *)local_400;
            }
            *(uint32_u *)&local_3e8[28] = v6 + 1;
            v22 = (uint64_t)(uint32_t)v6 * 56 + v7;
            if (v7 != 0) {
                *(uint64_u *)v22 = 2;
                *(uint64_u *)(v22 + 24) = 2;
                *(uint64_u *)(v22 + 48) = 0;
            }
            *(uint64_u *)(v22 + 48) = v2->f0x0_64;
            v23 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_14ab77cd0));
            if (v23 != NULL) {
                if ((uint8_t)sub_140006170(v23->f0x4_32) != 0) {
                    v24 = ((uint64_t)(sub_14014a7b0(v23->f0x0_32, ((void *)(v23->f0x8_64)), v2->f0x0_32)));
                    if (v24 != 0) {
                        v25 = v22 + 4;
                        v26 = *(uint32_u *)v25;
                        *(uint32_u *)v25 = v26 + 1;
                        *(uint64_u *)(v22 + ((uint64_t)v26 << 3) + 8) = v24;
                    }
                }
                if ((uint8_t)sub_140006170(*(uint32_u *)&g_14ab77cec) != 0) {
                    v27 = *(uint32_u *)&g_14ab77ce8;
                    if (v27 != 0) {
                        v28 = v2->f0x4_32;
                        v29 = *(ptr_u *)&g_14ab77cf0;
                        v30 = (uint8_t)v28 & 0x7f;
                        v31 = v28 >> 7;
                        for (;;) {
                            v32 = v31 & (v27 - 1);
                            v33 = ((char *)(v29)) + (uint64_t)v32 * 400;
                            v34 = *(uint128_t *)v33;
                            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v35 != 0) {
                                v36 = (uint16_t)v35;
                                do {
                                    v37 = ctz32(v36);
                                    if (*(uint32_u *)(((char *)(v33)) + 16 + (uint64_t)v37 * 24) != v28) goto continue_141405df1;
                                    v38 = (v32 << 4) | v37;
                                    if (v38 == -1) goto break_b44;
                                    v39 = v22 + 28;
                                    v40 = *(uint32_u *)v39;
                                    *(uint32_u *)v39 = v40 + 1;
                                    *(ptr_u *)(v22 + ((uint64_t)v40 << 3) + 32) = ((char *)(v29)) + (uint64_t)(v38 >> 4) * 400 + (uint64_t)(v37 & 0xf) * 24 + 24;
                                    goto break_b44;
                                continue_141405df1:
                                    v41 = (v36 - 1) & v36;
                                    v36 = v41;
                                } while (v36 != 0);
                            }
                            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                            v31 = v32 + 1;
                        }
                    }
                }
            }
        break_b44:
            v42 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_14ab77da0));
            if (v42 != NULL) {
                if ((uint8_t)sub_140006170(v42->f0x4_32) != 0) {
                    v43 = ((uint64_t)(sub_14014a7b0(v42->f0x0_32, ((void *)(v42->f0x8_64)), v2->f0x0_32)));
                    if (v43 != 0) {
                        v44 = v22 + 4;
                        v45 = *(uint32_u *)v44;
                        *(uint32_u *)v44 = v45 + 1;
                        *(uint64_u *)(v22 + ((uint64_t)v45 << 3) + 8) = v43;
                    }
                }
                if ((uint8_t)sub_140006170(*(uint32_u *)&g_14ab77dbc) != 0) {
                    v46 = *(uint32_u *)&g_14ab77db8;
                    if (v46 != 0) {
                        v47 = v2->f0x4_32;
                        v48 = *(ptr_u *)&g_14ab77dc0;
                        v49 = (uint8_t)v47 & 0x7f;
                        v50 = v47 >> 7;
                        for (;;) {
                            v51 = v50 & (v46 - 1);
                            v52 = ((char *)(v48)) + (uint64_t)v51 * 400;
                            v53 = *(uint128_t *)v52;
                            v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v54 != 0) {
                                v55 = (uint16_t)v54;
                                do {
                                    v56 = ctz32(v55);
                                    if (*(uint32_u *)(((char *)(v52)) + 16 + (uint64_t)v56 * 24) != v47) goto continue_141405ef6;
                                    v57 = (v51 << 4) | v56;
                                    if (v57 == -1) goto break_b59;
                                    v58 = v22 + 28;
                                    v59 = *(uint32_u *)v58;
                                    *(uint32_u *)v58 = v59 + 1;
                                    *(ptr_u *)(v22 + ((uint64_t)v59 << 3) + 32) = ((char *)(v48)) + (uint64_t)(v57 >> 4) * 400 + (uint64_t)(v56 & 0xf) * 24 + 24;
                                    goto break_b59;
                                continue_141405ef6:
                                    v60 = (v55 - 1) & v55;
                                    v55 = v60;
                                } while (v55 != 0);
                            }
                            if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                            v50 = v51 + 1;
                        }
                    }
                }
            }
        break_b59:
            v4 = (uint32_t)v4 + *(uint32_u *)(v22 + 28) * *(uint32_u *)(v22 + 4);
        continue_b60:
            v2 = ((struct s_140196350_32 *)(((char *)((void *)v2)) + 8));
        } while (v2 != v3);
        if (a2->f0x0_32 < (uint32_t)v4) {
            if ((uint32_t)v4 < 13) {
                v61 = ((char *)((void *)a2)) + 16;
            } else {
                v62 = (uint32_t)v4;
                v61 = (void *)sub_144d9c140(8, (v62 << 3) + (v62 << 4));
            }
            v63 = a2->f0x4_32;
            if (v63 != 0) {
                v64 = a2->f0x8_64 + 20;
                v65 = 0;
                do {
                    v66 = ((char *)(v61)) + v65;
                    if (v66 != NULL) {
                        v67 = (void *)(v64 + v65);
                        *(uint128_u *)v66 = *(uint128_u *)(((char *)(v67)) - 20);
                        *(uint32_u *)(((char *)(v66)) + 16) = *(uint32_u *)(((char *)(v67)) - 4);
                        *(uint32_u *)(((char *)(v66)) + 20) = *(uint32_u *)v67;
                    }
                    v65 = v65 + 24;
                } while (((uint64_t)v63 << 3) + ((uint64_t)v63 << 4) != v65);
            }
            v68 = (void *)a2->f0x8_64;
            if (((v68 == NULL) | ((uint64_t)a2 + 16 == (uint64_t)v68)) == 0) {
                sub_144d9c130(((uint64_t)(v68)));
            }
            a2->f0x8_64 = (uint64_t)v61;
            a2->f0x0_32 = v4;
        }
    }
    v69 = ((struct s_141405af0_35 *)(*(ptr_u *)&local_3e8[32]));
    v70 = *(uint32_u *)&local_3e8[28];
    if (v70 != 0) {
        v71 = ((char *)((void *)a2)) + 16;
        v72 = (uint64_t)v70 * 56 + (uint64_t)v69;
        do {
            v73 = v69->f0x4_32;
            if (v73 == 0) goto continue_b97;
            v74 = v69;
            v75 = ((char *)((void *)v69)) + 8;
            v76 = ((char *)((void *)v69)) + 32;
            do {
                v77 = v74->f0x1c_32;
                if (v77 == 0) goto continue_b96;
                v78 = *(uint64_u *)v75;
                v79 = v76;
                v80 = v74;
                do {
                    v81 = *(uint64_u *)v76;
                    v82 = a2->f0x4_32;
                    if (v82 == a2->f0x0_32) {
                        *(ptr_u *)&local_3e8[8] = v79;
                        *(uint64_u *)&local_3e8[16] = v72;
                        local_400 = (uint64_t)v80;
                        local_408 = (uint64_t)v71;
                        v83 = (v82 < 2 ? 1 : v82 >> 1) + v82;
                        *(uint32_u *)local_410 = v83;
                        if (v83 < 13) {
                            v84 = v82;
                        } else {
                            v85 = *(uint32_u *)local_410;
                            v71 = (void *)sub_144d9c140(8, (v85 << 3) + (v85 << 4));
                            v84 = a2->f0x4_32;
                        }
                        v86 = (void *)a2->f0x8_64;
                        if (v84 != 0) {
                            v87 = v84;
                            v88 = 0;
                            do {
                                v89 = ((char *)(v71)) + v88;
                                if (v89 != NULL) {
                                    v90 = (uint64_t)v86 + 20 + v88;
                                    *(uint128_u *)v89 = *(uint128_u *)(v90 - 20);
                                    *(uint32_u *)(((char *)(v89)) + 16) = *(uint32_u *)(v90 - 4);
                                    *(uint32_u *)(((char *)(v89)) + 20) = *(uint32_u *)v90;
                                }
                                v88 = v88 + 24;
                            } while ((v87 << 3) + (v87 << 4) != v88);
                            v86 = (void *)a2->f0x8_64;
                        }
                        if (((v86 == NULL) | (local_408 == (uint64_t)v86)) == 0) {
                            sub_144d9c130(((uint64_t)(v86)));
                        }
                        v91 = *(uint32_u *)local_410;
                        a2->f0x8_64 = (uint64_t)v71;
                        v80 = (struct s_141405af0_35 *)local_400;
                        v72 = *(uint64_u *)&local_3e8[16];
                        v92 = (void *)local_408;
                        v79 = *(ptr_u *)&local_3e8[8];
                        a2->f0x0_32 = v91;
                        v93 = a2->f0x4_32;
                        v94 = v71;
                        v71 = v92;
                    } else {
                        v93 = v82;
                        v94 = (void *)a2->f0x8_64;
                    }
                    a2->f0x4_32 = v93 + 1;
                    if (v94 != NULL) {
                        v95 = v80->f0x30_64;
                        v96 = ((char *)(v94)) + (uint64_t)(uint32_t)v93 * 24;
                        *(uint64_u *)v96 = v78;
                        *(uint64_u *)(((char *)(v96)) + 8) = v81;
                        *(uint64_u *)(((char *)(v96)) + 16) = v95;
                    }
                    v76 = ((char *)(v76)) + 8;
                } while ((uint64_t)v76 != (uint64_t)v74 + ((uint64_t)v77 << 3) + 32);
                v74 = v80;
                v76 = v79;
            continue_b96:
                v75 = ((char *)(v75)) + 8;
            } while ((uint64_t)v75 != (uint64_t)v69 + ((uint64_t)v73 << 3) + 8);
            v69 = v74;
        continue_b97:
            v69 = ((struct s_141405af0_35 *)(((char *)((void *)v69)) + 56));
        } while ((uint64_t)v69 != v72);
        v69 = ((struct s_141405af0_35 *)(*(ptr_u *)&local_3e8[32]));
        v97 = *(uint32_u *)&local_3e8[28];
        if (v97 != 0) {
            v98 = 0;
            do {
                v99 = ((char *)((void *)v69)) + v98;
                *(uint64_u *)(((char *)(v99)) + 24) = 2;
                *(uint64_u *)v99 = 2;
                v98 = v98 + 56;
            } while ((uint64_t)v97 * 56 != v98);
        }
    }
    *(uint32_u *)&local_3e8[28] = 0;
    if (((v69 == NULL) | ((void *)local_3c0 == v69)) == 0) {
        sub_144d9c130(((uint64_t)(v69)));
    }
    *(uint32_u *)&local_3f8[4] = 0;
    v100 = *(uint64_u *)&local_3f8[8];
    if (((v100 == 0) | ((uint64_t)local_3e8 == v100)) == 0) {
        sub_144d9c130(v100);
    }
    return;
}
