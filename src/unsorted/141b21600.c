#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b21600.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140090d20.h"
#include "unsorted/140090e10.h"
#include "unsorted/14023a120.h"
#include "unsorted/1406dea10.h"
#include "unsorted/140a6e7d0.h"
#include "unsorted/140a6e800.h"
#include "unsorted/140d880e0.h"
#include "unsorted/140d88200.h"
#include "unsorted/141221450.h"
#include "unsorted/143b5d170.h"
#include "unsorted/1453b77f0.h"

void sub_141b21600(struct class_14652ba50 *a1, struct s_143b5d240_2 *a2, uint64_t a3, struct s_141b21600_3 *a4, uint64_t a5)
{
    struct s_140d88200_1 *v1;
    void *v2, *v5, *v10, *v11, *v14, *v20, *v23, *v28;
    uint32_t v3, v4, v12, v19, v21, v22, v30;
    uint64_t v6, v8, v9, v13, v15, v17, v24, v26, v27;
    struct s_141b21600_34 *v7, *v16, *v18, *v25;
    struct s_143b5d240_2 *v29;

    v1 = (struct s_140d88200_1 *)a5;
    v2 = (void *)a1->f0x30_64;
    v3 = a1->f0x2c_32;
    if (v3 == 0) {
        v4 = 0;
        v5 = v2;
    } else {
        v6 = (uint64_t)v3 << 3;
        v5 = v2 + v6;
        if (a4 == NULL) {
            do {
                v7 = *(ptr_u *)v2;
                if (VCALL(v7, 21)(v7)   == (uint64_t)a2) {
                    v5 = v2;
                    break;
                }
                v2 = v2 + 8;
                v6 = v6 - 8;
            } while (v6 != 0);
            v4 = a1->f0x2c_32;
            v2 = (void *)a1->f0x30_64;
            a3 = (uint32_t)a3;
        } else {
            v8 = a4->f0x0_64;
            v9 = 0;
            for (;;) {
                v10 = v2 + v9;
                if (*(uint64_u *)(*(uint64_u *)v10 + 160) == v8) {
                    v4 = v3;
                    v5 = v10;
                    break;
                }
                v9 = v9 + 8;
                if (v6 == v9) {
                    v4 = v3;
                    break;
                }
            }
        }
    }
    if ((uint64_t)v5 == (uint64_t)v2 + ((uint64_t)v4 << 3)) {
        v11 = (void *)a1->f0x50_64;
        v12 = a1->f0x4c_32;
        if (v12 != 0) {
            v13 = (uint64_t)v12 << 3;
            v14 = v11;
            v15 = v13;
            for (;;) {
                v16 = *(ptr_u *)v14;
                if (a4 == NULL) {
                    if (VCALL(v16, 21)(v16)   == (uint64_t)a2) break;
                } else if (v16->f0xa0_64 == a4->f0x0_64) break;
                if (v15 == 8) {
                    v14 = v11 + v13;
                    break;
                }
                v14 = v14 + 8;
                v15 = v15 - 8;
            }
            v11 = (void *)a1->f0x50_64;
            v17 = a1->f0x4c_32;
            a3 = (uint32_t)a3;
        } else {
            v17 = 0;
            v14 = v11;
        }
        if ((uint64_t)v14 != (uint64_t)v11 + (v17 << 3)) {
            v18 = *(ptr_u *)v14;
            if ((uint8_t)VCALL(v18, 5)(v18)   == 0) {
                v19 = v18->f0x44_32;
                if (v19 == v18->f0x40_32) {
                    if ((uint8_t)sub_141221600(v19, v18->f0x48_64, v1) == 0) {
                        return;
                    }
                }
                sub_1406dffe0(a1, v14);
                sub_140a6e800(a1, v18);
                sub_140d88200(v18, v1, 0xffffffff); return;
            }
        } else {
            v20 = (void *)a1->f0x40_64;
            v21 = a1->f0x3c_32;
            if (v21 == 0) {
                v22 = 0;
                v23 = v20;
            } else {
                v24 = (uint64_t)v21 << 3;
                v23 = v20 + v24;
                if (a4 == NULL) {
                    for (;;) {
                        v25 = *(ptr_u *)v20;
                        if (VCALL(v25, 21)(v25)   == (uint64_t)a2) break;
                        if (v24 == 8) {
                            v22 = a1->f0x3c_32;
                            v20 = (void *)a1->f0x40_64;
                            a3 = (uint32_t)a3;
                            goto L_b16;
                        }
                        v20 = v20 + 8;
                        v24 = v24 - 8;
                    }
                    if ((uint64_t)v20 != ((uint64_t)a1->f0x3c_32 << 3) + a1->f0x40_64) {
                        v23 = v20;
                        goto L_b17;
                    }
                    a3 = (uint32_t)a3;
                    goto L_b27;
                }
                v26 = a4->f0x0_64;
                v27 = 0;
                for (;;) {
                    v28 = v20 + v27;
                    if (*(uint64_u *)(*(uint64_u *)v28 + 160) == v26) break;
                    v27 = v27 + 8;
                    if (v24 == v27) {
                        v22 = v21;
                        goto L_b16;
                    }
                }
                v22 = v21;
                v23 = v28;
            }
        L_b16:
            if ((uint64_t)v23 == (uint64_t)v20 + ((uint64_t)v22 << 3)) {
                if (a4 == NULL) goto L_b27;
                v29 = (struct s_143b5d240_2 *)sub_141b21900(a4->f0xc_32, a4->f0x10_64);
                a2 = v29 != NULL ? v29 : a2;
                a3 = (uint32_t)a3;
                goto L_b27;
            }
        L_b17:
            v18 = *(ptr_u *)v23;
            if ((uint8_t)VCALL(v18, 5)(v18)   == 0) {
                v30 = v18->f0x44_32;
                if (v30 != v18->f0x40_32) {
                    sub_140d88200(v18, v1, 0xffffffff); return;
                }
                if ((uint8_t)sub_141221600(v30, v18->f0x48_64, v1) != 0) {
                    sub_140d88200(v18, v1, 0xffffffff); return;
                }
            }
        }
        return;
    }
    v18 = *(ptr_u *)v5;
    sub_140a6e7d0(a1, v5);
    sub_140a6e800(a1, v18);
    sub_140d88200(v18, v1, 0xffffffff); return;
L_b27:
    v18 = (struct s_141b21600_34 *)sub_1406df8b0(a1, a2, a3, a4, 0, 0, 0);
    if (v18 != NULL) {
        sub_140a6e800(a1, v18);
        sub_140d88200(v18, v1, 0xffffffff); return;
    }
    return;
}

void *sub_141b21900(int32_t a1, void *a2)
{
    struct s_141b21900_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_141b21900_33 *v5;

    if (a1 < 1) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    v4 = 0;
    do {
        v5 = (struct s_141b21900_33 *)sub_1453b77f0(v2, v3, *(uint64_u *)(a2 + v4));
        if (v5 != NULL && (v5->f0x53_8 & 8) == 0) {
            return (void *)v5;
        }
        v4 = v4 + 8;
    } while ((uint64_t)(uint32_t)a1 << 3 != v4);
    return NULL;
}
