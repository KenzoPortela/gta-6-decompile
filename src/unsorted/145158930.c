#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145158930.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140008c80.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014650.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140072420.h"
#include "unsorted/14008e810.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140283b70.h"
#include "unsorted/140283bc0.h"
#include "unsorted/140283c10.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14038e180.h"
#include "unsorted/14038e820.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1405c78d0.h"
#include "unsorted/1407a9d80.h"
#include "unsorted/1431ac390.h"
#include "unsorted/1431ac3d0.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144de6230.h"
#include "unsorted/145001f00.h"
#include "unsorted/14522c450.h"
#include "unsorted/1453de9f0.h"
#include "unsorted/14549f490.h"
#include "unsorted/145953540.h"

void sub_145158930(void)
{
    struct s_145158930_32 *v1;
    void *v2;
    struct s_145158980_0 *v3;

    v1 = *(ptr_u *)&g_147f0a490;
    if (v1->f0x5164_32 == 0) {
        return;
    }
    v2 = (void *)v1 + 0x5168;
    do {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_145158980(v3);
            v1 = *(ptr_u *)&g_147f0a490;
        }
        v2 = v2 + 8;
    } while ((uint64_t)v2 != (uint64_t)v1 + ((uint64_t)v1->f0x5164_32 << 3) + 0x5168);
    return;
}

void sub_145158980(struct s_145158980_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    a1->f0x135_16 = 0;
    v1 = *(uint64_u *)(a1->f0x0_64 + 104);
    if (v1 != (uint64_t)class_1463cbb20__vf13) {
        if (v1 != (uint64_t)sub_145955790) {
            ((fn_t)v1)(a1);
        }
    } else {
        class_1463cbb20__vf13((struct class_1463cbb20 *)a1);
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 112);
    if (v2 != (uint64_t)class_1463cbb20__vf14) {
        if (v2 != (uint64_t)sub_145955790) {
            ((fn_t)v2)(a1);
        }
    } else {
        class_1463cbb20__vf14((struct class_1463cbb20 *)a1);
    }
    v3 = *(uint64_u *)(a1->f0x0_64 + 120);
    if (v3 != (uint64_t)sub_145158b70) {
        ((fn_t)v3)(a1);
    } else {
        sub_145158b70(a1);
    }
    v4 = *(uint64_u *)(a1->f0x0_64 + 128);
    if (v4 != (uint64_t)sub_145158c20) {
        ((fn_t)v4)(a1); return;
    }
    sub_145158c20(a1); return;
}

void class_1463cbb20__vf14(struct class_1463cbb20 *self)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_145158a40_32 *v3;
    struct s_145158a40_33 *v6;

    v1 = self->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
        v6 = (struct s_145158a40_33 *)sub_145158ae0(self->f0x3f0_32, self->f0x4e8_64);
        if (v6 != NULL) {
            sub_145158cf0(v6->f0x9c_32, self); return;
        }
    }
    return;
}

uint64_t sub_145158ae0(uint32_t a1, struct s_145158d40_0 *a2)
{
    uint32_t v1, v3, v5;
    struct s_145158ae0_32 *v2;
    void *v4;

    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
        if (v2 != NULL) {
            v3 = v2->f0x30_32;
            v4 = (void *)v2->f0x0_64;
            v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            if (((a2 == NULL) | (v4 == NULL) | ((((a1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v3) ^ v3)) != 0)) == 0) {
                return sub_145158d40(a2, *(uint32_u *)(v4 + v1 * v2->f0x8_32 + 156));
            }
        }
    }
    return 0;
}

void sub_145158b70(struct s_145158b70_0 *a1)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2;
    struct s_145158b70_32 *v3;
    void *v6;
    struct s_145158b70_33 *v8;

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = *(uint32_u *)(v6 + (uint32_t)v2 * v3->f0x8_32 + 156);
        if ((uint8_t)sub_144dd11b0(v7) != 0) {
            v8 = (struct s_145158b70_33 *)sub_144de6230(v7);
            if (v8 != NULL) {
                sub_145158cf0(v8->f0x9c_32, a1); return;
            }
        }
    }
    return;
}

void sub_145158c20(struct s_145158c20_0 *a1)
{
    uint64_t v1, v4;
    struct s_145158c20_32 *v2;
    uint32_t v3, v6, v7;
    struct s_145158c20_33 *v5;
    void *v8;

    v1 = *(uint64_u *)(a1->f0x0_64 + 176);
    if (v1 != (uint64_t)class_1463cbb20__vf22) {
        if (v1 != (uint64_t)sub_1405c79a0) {
            v2 = (struct s_145158c20_32 *)((fn_t)v1)(a1, sub_1405c79a0);
        } else {
            v2 = (struct s_145158c20_32 *)sub_1405c79a0(a1);
        }
    } else {
        v2 = (void *)a1 + 320;
    }
    v3 = v2->f0x40_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            sub_145158cf0(*(uint32_u *)(v8 + (uint32_t)v4 * v5->f0x8_32 + 156), a1); return;
        }
    }
    return;
}

void sub_145158cf0(uint32_t a1, struct s_140283c10_1 *a2)
{
    struct s_145158cf0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_140283c10_0 *v5;

    v1 = (struct s_145158cf0_32 *)sub_14522c450(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x20_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + v4);
        if (v5 != NULL) {
            sub_140283c10(v5, a2);
        }
        v4 = v4 + 8;
        if ((uint64_t)v2 << 3 == v4) break;
    }
    return;
}

uint64_t sub_145158d40(struct s_145158d40_0 *a1, uint32_t a2)
{
    struct s_145158d40_32 *v1;
    uint64_t v2;
    struct s_144d9e2f0_0 *v3;
    uint32_t local_28;
    uint8_t local_24[4];

    v1 = (struct s_145158d40_32 *)a1->f0xe0_64;
    if (v1 != NULL) {
        v2 = sub_145158de0(v1->f0x8b8_64);
        if (v2 != 0) {
            return v2;
        }
    }
    if (a1->f0x138_64 != 0) {
        v3 = (struct s_144d9e2f0_0 *)sub_1453de9f0(a2, local_24);
        if (v3 != NULL) {
            if ((uint8_t)sub_1431ac3d0(v3, 0x17af88e6) != 0) {
                sub_1431ac390(v3, &local_28);
                v2 = ((fn_t)a1->f0x138_64)(((uint64_t)a1 + 247) & 0xfffffffffffffff0, local_28);
                return v2;
            }
        }
    }
    return 0;
}

uint64_t sub_145158de0(void *a1)
{
    if (a1 != NULL) {
        return *(uint64_u *)a1;
    }
    return 0;
}

void class_1463cbb20__vf13(struct class_1463cbb20 *self)
{
    uint32_t v1, v4, v5, v25, v27, v28, v29;
    uint64_t v2, v6, v8, v11, v17, v20, v21, v22, v30, v31;
    struct s_145158df0_32 *v3;
    void *v7, *v9, *v18, *v32;
    uint128_t v10;
    int32_t v12, v14, v15, v16, v23, v24;
    struct s_145158df0_33 *v13;
    struct s_145158df0_34 *v19;
    struct s_145158df0_35 *v26;
    uint8_t v33, v34, v35, v36, v37, v38, v39;
    struct s_14038e320_0 *v40;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[32];
    uint8_t local_b0[44];
    uint8_t local_80[32];
    uint8_t local_60[32];

    if (self->f0x780_64 == 0) {
        return;
    }
    v1 = self->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        return;
    }
    v6 = sub_145159170(self->f0x490_64);
    local_d8 = v6;
    if (v6 == 0) {
        return;
    }
    local_e8 = (uint64_t)self;
    v7 = (void *)self->f0x780_64;
    v8 = VCALL(v7, 26)(v7);
    v9 = (void *)self->f0x780_64;
    v10 = VCALL(v9, 11)(v9);
    *(uint64_u *)local_b0 = v8;
    *(uint64_u *)&local_b0[8] = 0xffffffff;
    *(uint64_u *)&local_b0[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_b0[24] = 0;
    *(uint32_u *)&local_b0[32] = v10;
    *(uint32_u *)&local_b0[36] = v10;
    *(uint32_u *)&local_b0[40] = 0x687ad00d;
    sub_144dd6e40(local_b0);
    v11 = self->f0x4a0_64;
    v12 = *(uint32_u *)&local_b0[8];
    local_e0 = v11;
    if (v12 >= *(int32_u *)&local_b0[16]) {
        v13 = *(ptr_u *)local_b0;
        v14 = v13->f0x1c_32 & 0x7fffffff;
        if (v12 < v14) {
            v15 = v12;
            v16 = v14;
            do {
                v17 = v13->f0x20_64;
                if (v17 == 1 || v17 == 0xffffffffffffffe0 - (uint64_t)v13) break;
                v18 = (void *)v13 + 32 + v17 + (uint64_t)(uint32_t)((int32_t)(v15 + *(uint32_u *)&local_b0[12]) % v16) * 80;
                sub_140008c80(v18, local_80);
                v19 = *(ptr_u *)&local_80[8];
                if (v19 == NULL) goto continue_14515900a;
                v20 = v19->f0x8_64;
                v21 = (uint64_t)v19->f0x4_32 & 0x7fffffff;
                if (v21 == 0) goto continue_14515900a;
                v22 = 0;
                do {
                    if (*(uint32_u *)((v20 == 1 ? 0 : v20 + (uint64_t)v19 + 8) + v22) == 0xde7ecd51) {
                        *(ptr_u *)local_d0 = &local_e8;
                        *(ptr_u *)&local_d0[8] = (void *)sub_1407a9d80;
                        *(ptr_u *)&local_d0[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_d0[24] = (void *)sub_140004380;
                        sub_140283bc0(v18, v11, v6, local_d0);
                        self->f0x135_8 = 1;
                        break;
                    }
                    v22 = v22 + 4;
                } while (v21 << 2 != v22);
            continue_14515900a:
                sub_14549f490(local_b0);
                v13 = *(ptr_u *)local_b0;
                v23 = *(uint32_u *)&local_b0[8];
                v24 = v13->f0x1c_32 & 0x7fffffff;
                v15 = v23;
                v16 = v24;
            } while (((v15 >= *(int32_u *)&local_b0[16]) & (v15 < v16)) != 0);
        }
    }
    v25 = self->f0x18_32;
    v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
    v27 = v25 & 0x1ffff;
    v28 = v26->f0x30_32;
    v29 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
    v30 = sub_144d9fa40(*(uint32_u *)(((((v25 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0 ? v27 * v26->f0x8_32 + v26->f0x0_64 : 0) + 156));
    if (v30 == 0) {
        return;
    }
    v31 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
    v32 = (void *)(v30 + v31);
    v33 = *(uint8_t *)(v32 + 24);
    if (v33 == 30) {
        v34 = *(uint8_t *)(v32 + 25);
        if (v34 != 30) {
            v35 = v34;
        } else {
            v36 = *(uint8_t *)(v32 + 26);
            if (v36 != 30) {
                v35 = v36;
            } else {
                v37 = *(uint8_t *)(v32 + 27);
                if (v37 != 30) {
                    v35 = v37;
                } else {
                    v38 = *(uint8_t *)(v32 + 28);
                    if (v38 != 30) {
                        v35 = v38;
                    } else {
                        v39 = *(uint8_t *)(v32 + 29);
                        if (v39 == 30) {
                            return;
                        }
                        v35 = v39;
                    }
                }
            }
        }
    } else {
        v35 = v33;
    }
    v40 = *(ptr_u *)(v30 + ((uint64_t)v35 << 3) + 160);
    if (v40 != NULL) {
        *(ptr_u *)local_80 = &local_e0;
        *(ptr_u *)&local_80[8] = &local_d8;
        *(ptr_u *)&local_80[16] = &local_e8;
        *(ptr_u *)&local_80[24] = self;
        *(ptr_u *)local_60 = local_80;
        *(ptr_u *)&local_60[8] = (void *)sub_14038e820;
        *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_14038e320(v40, 0x687ad00d, local_60);
    }
    return;
}

uint64_t sub_145159170(struct s_145159170_0 *a1)
{
    if (a1 != NULL) {
        return sub_140283b70(a1->f0x2cc8_64, a1->f0x2cd0_64);
    }
    return 0;
}
