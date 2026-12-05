#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d07e50.h"
#include "unsorted/140007b80.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140151c40.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/140d07710.h"
#include "unsorted/140f1f330.h"
#include "unsorted/1417297d0.h"
#include "unsorted/1418a1310.h"
#include "unsorted/141ac9e80.h"
#include "unsorted/1420feb60.h"
#include "unsorted/142dfc200.h"
#include "unsorted/144e4cc60.h"
#include "unsorted/144fc1290.h"
#include "unsorted/1454f9210.h"
#include "unsorted/145744e50.h"
#include "unsorted/145a7e260.h"
#include "unsorted/145a7e4c0.h"

void sub_141d07e50(struct s_141d07e50_0 *a1)
{
    struct s_141d07e50_32 *v1;
    struct s_141d07e50_33 *v2;
    uint64_t v3, v4, v5, v10, v11, v13;
    struct s_1407d50f0_0 *v6;
    struct s_140d07710_0 *v7;
    struct s_141d07e50_34 *v8;
    void *v9, *v15;
    uint16_t v12, v16;
    struct s_141d080d0_0 *v14, *v17;
    uint64_t local_70;
    uint8_t local_68[16];

    sub_145a7e4c0(a1);
    v1 = (struct s_141d07e50_32 *)sub_145a7e7a0(a1->f0x10_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141d07e50_33 *)v1->f0x60_64;
    if (v2->f0x38_32 != 0) {
        local_70 = (uint64_t)v2 + 48;
        v3 = 0;
        v4 = 0;
        do {
            *(uint128_t *)local_68 = 0;
            if ((v2->f0x68_8 & 1) == 0 || v3 >= v2->f0x38_32) {
                sub_1420feb60(local_70, local_68, (uint32_t)v3);
                v5 = (uint64_t)local_68;
            } else {
                v5 = v2->f0x40_64 + v4;
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    sub_1407d50f0(v6);
                }
                v7 = *(ptr_u *)local_68;
                if (v7 != NULL) {
                    sub_140d07710(v7);
                }
            }
            v8 = *(ptr_u *)v5;
            if (v8 == NULL) goto continue_b13;
            if (((uint32_t)VCALL(v8, 2)(v8)   & 0xff00) == 512) {
                v9 = (void *)v8->f0x18_64;
                v10 = sub_144fc1290(1, VCALL(v9, 1)(v9));
                v11 = v8->f0x18_64;
                a1->f0x30_8 = 0;
                v12 = a1->f0x40_16;
                if (v12 == a1->f0x42_16) {
                    sub_145a7e260((void *)a1 + 56, (uint64_t)v12 + 16, v12);
                    v13 = a1->f0x40_16;
                    v10 = (uint32_t)v10;
                } else {
                    v13 = v12;
                }
                v14 = (struct s_141d080d0_0 *)a1->f0x38_64;
                a1->f0x40_16 = v13 + 1;
                v15 = (void *)v14 + ((uint32_t)(uint16_t)v13 << 4);
                *(uint32_u *)v15 = v10;
                *(uint64_u *)(v15 + 8) = v11;
            }
            sub_140d07710(v8);
        continue_b13:
            v3 = v3 + 1;
            v4 = v4 + 16;
        } while (v3 < v2->f0x38_32);
    }
    if (a1->f0x30_8 == 0) {
        v16 = a1->f0x40_16;
        if (v16 != 0) {
            v17 = (struct s_141d080d0_0 *)a1->f0x38_64;
            sub_141d080d0(v17, (void *)v17 + ((uint32_t)v16 << 4), v16);
        }
        a1->f0x30_8 = 1;
    }
    return;
}

int32_t sub_141d07ff0(void)
{
    return 512;
}

void sub_141d08000(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    if (a2 == NULL) {
        *(uint8_t *)a1 = 0;
    } else {
        local_10 = (uint64_t)shadow_2;
        sub_144e4cc60(a1, 256, a2, shadow_2);
        sub_1454f9210(a1);
    }
    return;
}

void sub_141d08050(uint64_t a1, uint32_t a2, struct s_141d08050_2 *a3)
{
    uint64_t v1, v5, v6;
    struct s_141d08050_32 *v2;
    void *v3;
    uint8_t v4;

    v1 = sub_145a7ea80();
    sub_141ac9e80();
    v2 = (struct s_141d08050_32 *)sub_140f1f330(a2);
    if (v2->f0x14_32 == 0) {
        return;
    }
    v3 = (void *)v2->f0x18_64;
    do {
        v4 = *(uint8_t *)(v3 + 20);
        if (v4 != 0 && (v4 & (uint8_t)((uint32_t)1 << ((uint8_t)v1 & 0x1f))) == 0) goto continue_b6;
        v5 = a3->f0x0_64;
        v6 = a3->f0x8_64;
        if (v5 == 0) {
            ((fn_t)v6)(v3);
        } else {
            ((fn_t)v6)(v5, v3);
        }
    continue_b6:
        v3 = v3 + 24;
    } while ((uint64_t)v3 != (uint64_t)v2->f0x14_32 * 24 + v2->f0x18_64);
    return;
}

void sub_141d080d0(struct s_141d080d0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v13, v14, v25, v27;
    void *v2, *v3, *v9, *v16, *v17, *v18, *v29, *v30;
    struct s_141d080d0_0 *v4, *v31, *v32, *v34, *v35;
    int64_t v6, v7, v11, v12, v15, v20, v21, v22, v23, v24, v26, v28;
    uint32_t v10, v19, v33;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142e021b0(local_50, a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_141d080d0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_141d080d0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) - 1;
        v6 = v5 >> 1;
        v7 = v1 >> 5;
        for (;;) {
            v8 = v7 - 1;
            v9 = (void *)a1 + (v8 << 4);
            v10 = *(uint32_u *)v9;
            *(uint32_u *)&local_50[8] = *(uint32_u *)(v9 + 12);
            *(uint64_u *)local_50 = *(uint64_u *)(v9 + 4);
            if (v7 > v6) {
                v11 = v8;
            } else {
                v12 = v8;
                do {
                    v13 = v12 << 1;
                    v14 = v13 + 2;
                    v11 = v13 + 1;
                    if (*(uint32_u *)((void *)a1 + (v14 << 4)) >= *(uint32_u *)((void *)a1 + (v11 << 4))) {
                        v11 = v14;
                    }
                    *(uint128_u *)((void *)a1 + (v12 << 4)) = *(uint128_u *)((void *)a1 + (v11 << 4));
                    v12 = v11;
                } while (v12 < v6);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v11 == v6) {
                *(uint128_u *)((void *)a1 + (v6 << 4)) = *(uint128_u *)((void *)a1 + (v5 << 4));
                v11 = v5;
            }
            if (v11 >= v7) {
                for (;;) {
                    v15 = (v11 - 1) >> 1;
                    v16 = (void *)a1 + (v15 << 4);
                    if (*(uint32_u *)v16 >= v10) break;
                    *(uint128_u *)((void *)a1 + (v11 << 4)) = *(uint128_u *)v16;
                    if (v15 < v7) {
                        v11 = v15;
                        goto continue_b28;
                    }
                    v11 = v15;
                }
            }
        continue_b28:
            v17 = (void *)a1 + (v11 << 4);
            *(uint32_u *)v17 = v10;
            *(uint64_u *)(v17 + 4) = *(uint64_u *)local_50;
            *(uint32_u *)(v17 + 12) = *(uint32_u *)&local_50[8];
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v18 = a2 - 16;
            v19 = *(uint32_u *)v18;
            *(uint32_u *)&local_50[8] = *(uint32_u *)(a2 - 4);
            *(uint64_u *)local_50 = *(uint64_u *)(a2 - 12);
            *(uint128_u *)v18 = *(uint128_u *)a1;
            v20 = (uint64_t)v18 - (uint64_t)a1;
            v21 = (v20 >> 4) - 1;
            v22 = v21 >> 1;
            if (v22 < 1) {
                v23 = 0;
            } else {
                v24 = 0;
                do {
                    v25 = v24 << 1;
                    v26 = v25 + 2;
                    v23 = v25 + 1;
                    if (*(uint32_u *)((void *)a1 + (v26 << 4)) >= *(uint32_u *)((void *)a1 + (v23 << 4))) {
                        v23 = v26;
                    }
                    *(uint128_u *)((void *)a1 + (v24 << 4)) = *(uint128_u *)((void *)a1 + (v23 << 4));
                    v24 = v23;
                } while (v24 < v22);
            }
            if (((uint8_t)v20 & 0x10) == 0 && v23 == v22) {
                *(uint128_u *)((void *)a1 + (v22 << 4)) = *(uint128_u *)((void *)a1 + (v21 << 4));
                v23 = v21;
            }
            if (v23 < 1) goto continue_b45;
            for (;;) {
                v27 = v23 - 1;
                v28 = v27 >> 1;
                v29 = (void *)a1 + (v28 << 4);
                if (*(uint32_u *)v29 >= v19) break;
                *(uint128_u *)((void *)a1 + (v23 << 4)) = *(uint128_u *)v29;
                if (v27 <= 1) {
                    v23 = 0;
                    break;
                }
                v23 = v28;
            }
        continue_b45:
            v30 = (void *)a1 + (v23 << 4);
            *(uint32_u *)v30 = v19;
            *(uint64_u *)(v30 + 4) = *(uint64_u *)local_50;
            *(uint32_u *)(v30 + 12) = *(uint32_u *)&local_50[8];
            a2 = v18;
        } while (v20 > 16);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v31 = a1;
    v32 = (void *)a1 + 16;
    for (;;) {
        v33 = v31->f0x10_32;
        *(uint32_u *)&local_50[8] = v32->f0xc_32;
        *(uint64_u *)local_50 = v32->f0x4_64;
        if (v33 < a1->f0x0_32) {
            sub_145744e50(a1, v32, (void *)v31 + 32);
            v34 = a1;
        } else if (v33 >= *(uint32_u *)((void *)v32 - 16)) {
            v34 = v32;
        } else {
            v35 = v32;
            for (;;) {
                v34 = (void *)v35 - 16;
                *(uint128_u *)v35 = *(uint128_u *)v34;
                if (v33 < *(uint32_u *)((void *)v35 - 32)) {
                    v35 = v34;
                } else {
                    break;
                }
            }
        }
        v34->f0x0_32 = v33;
        v34->f0x4_64 = *(uint64_u *)local_50;
        v34->f0xc_32 = *(uint32_u *)&local_50[8];
        if ((void *)&v32->f0x10_32 != a2) {
            v31 = v32;
            v32 = (void *)v32 + 16;
        } else {
            break;
        }
    }
    return;
}
