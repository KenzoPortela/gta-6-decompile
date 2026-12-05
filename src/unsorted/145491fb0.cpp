#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145491fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140305b90.h"
#include "unsorted/1406768f0.h"
#include "unsorted/14068ade0.h"
#include "unsorted/1409962c0.h"
#include "unsorted/140a76730.h"
#include "unsorted/140be8100.h"
#include "unsorted/140be8260.h"
#include "unsorted/140be8330.h"
#include "unsorted/140be8400.h"
#include "unsorted/140be8740.h"
#include "unsorted/140dfc790.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1452e25d0.h"

void sub_145491fb0(struct s_145491fb0_0 *a1)
{
    uint32_t v1, v6, v9, v28, v30, v34;
    void *v2, *v7, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v36, *v37, *v39, *v41, *v43;
    uint64_t v3, v4, v8, v10, v29, v33, v35, v49;
    struct s_1452e2b10_0 *v5;
    struct s_145491fb0_33 *v31, *v32;
    struct s_1452e2b10_0 *v38;
    struct s_1452e2b10_0 *v40;
    struct s_1452e2b10_0 *v42;
    struct s_1452e2b10_0 *v44;
    struct s_1452e2b10_0 *v45;
    struct s_1452e2b10_0 *v46;
    struct s_1452e2b10_0 *v47;
    struct s_145491fb0_32 *v48, *v50, *v51;

    sub_140be8260(((struct s_140196350_32 *)(((char *)((void *)a1)) + 3520)));
    sub_140996500(a1);
    sub_140be8120(((struct s_140be8120_0 *)(a1)));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)a1)) + 0x6980)));
    v1 = a1->f0x6964_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 0x6968;
        v3 = (uint64_t)v1 << 3;
        for (;;) {
            sub_1452a2430(v2);
            if (v3 == 8) break;
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        }
    }
    a1->f0x6960_64 = 3;
    if (a1->f0x691a_16 != 0) {
        v4 = a1->f0x6910_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = (struct s_1452e2b10_0 *)a1->f0x6840_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, a1->f0x6838_16);
    }
    a1->f0x6840_64 = 0;
    a1->f0x67d0_64 = 8;
    sub_140be8400(((struct s_140996580_0 *)(((char *)((void *)a1)) + 0x6440)));
    v6 = a1->f0x6124_32;
    if (v6 != 0) {
        v7 = ((char *)((void *)a1)) + 0x6128;
        v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        for (;;) {
            sub_1452a2430(v7);
            if (v8 == 24) break;
            v7 = ((char *)(v7)) + 24;
            v8 = v8 - 24;
        }
    }
    a1->f0x6120_64 = 32;
    ((struct class_146530510 *)((struct class_146530510 *)((uint64_t)a1 + 0x5d00)))->dtor();
    a1->f0x5200_64 = 701;
    v9 = a1->f0x2df0_32;
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = ((char *)((void *)a1)) + v10;
            v12 = ((char *)(v11)) + 0x2e00;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v11)) + 0x2e01;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v11)) + 0x2e02;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v11)) + 0x2e03;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v11)) + 0x2e04;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v11)) + 0x2e05;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v11)) + 0x2e06;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v11)) + 0x2e07;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v11)) + 0x2e08;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v11)) + 0x2e09;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v11)) + 0x2e0a;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v11)) + 0x2e0b;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v11)) + 0x2e0c;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v11)) + 0x2e0d;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v11)) + 0x2e0e;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v11)) + 0x2e0f;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v10 = v10 + 144;
        } while (((uint64_t)v9 << 4) + ((uint64_t)v9 << 7) != v10);
    }
    a1->f0x2df0_64 = 64;
    v28 = a1->f0x2dd8_32;
    if (v28 != 0) {
        v29 = 0;
        v30 = v28;
        for (;;) {
            v31 = ((struct s_145491fb0_33 *)(*(ptr_u *)(a1->f0x2dd0_64 + (v29 << 3))));
            if (v31 != NULL) {
                do {
                    v32 = (struct s_145491fb0_33 *)v31->f0x8_64;
                    sub_144d9c130(((uint64_t)(v31)));
                    v31 = v32;
                } while (v31 != NULL);
                v30 = a1->f0x2dd8_32;
            }
            v29 = v29 + 1;
            if (v29 >= v30) break;
        }
    }
    v33 = a1->f0x2dd0_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    a1->f0x2dd0_64 = 0;
    a1->f0x2de0_32 = 0;
    a1->f0x2dd8_32 = 0;
    v34 = a1->f0xdc4_32;
    if (v34 != 0) {
        v35 = 0;
        for (;;) {
            v36 = ((char *)((void *)a1)) + v35;
            v37 = ((char *)(v36)) + 3616;
            v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)v37));
            if (v38 != NULL) {
                sub_1452e2b10(v38, *(uint16_u *)(((char *)(v36)) + 3608));
            }
            *(uint64_u *)v37 = 0;
            v39 = ((char *)(v36)) + 3600;
            v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)v39));
            if (v40 != NULL) {
                sub_1452e2b10(v40, *(uint16_u *)(((char *)(v36)) + 3592));
            }
            *(uint64_u *)v39 = 0;
            v41 = ((char *)(v36)) + 3584;
            v42 = ((struct s_1400016d0_33 *)(*(ptr_u *)v41));
            if (v42 != NULL) {
                sub_1452e2b10(v42, *(uint16_u *)(((char *)(v36)) + 3576));
            }
            *(uint64_u *)v41 = 0;
            v43 = ((char *)(v36)) + 3568;
            v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)v43));
            if (v44 != NULL) {
                sub_1452e2b10(v44, *(uint16_u *)(((char *)(v36)) + 3560));
            }
            *(uint64_u *)v43 = 0;
            v35 = v35 + 128;
            if ((uint64_t)v34 << 7 == v35) break;
        }
    }
    a1->f0xdc0_64 = 64;
    v45 = (struct s_1452e2b10_0 *)a1->f0xd90_64;
    if (v45 != NULL) {
        sub_1452e2b10(v45, a1->f0xd88_16);
    }
    a1->f0xd90_64 = 0;
    v46 = (struct s_1452e2b10_0 *)a1->f0xd80_64;
    if (v46 != NULL) {
        sub_1452e2b10(v46, a1->f0xd78_16);
    }
    a1->f0xd80_64 = 0;
    v47 = (struct s_1452e2b10_0 *)a1->f0xd70_64;
    if (v47 != NULL) {
        sub_1452e2b10(v47, a1->f0xd68_16);
    }
    a1->f0xd70_64 = 0;
    a1->f0xc60_64 = (uint64_t)&g_1461f6a70;
    a1->f0xc90_64 = 4;
    a1->f0x330_64 = (uint64_t)&g_14651fb98;
    v48 = (struct s_145491fb0_32 *)a1->f0xbd0_64;
    if (v48 != NULL) {
        v49 = a1->f0xbd8_64;
        if (v49 != 0) {
            VCALL(v48, 60)(v48, v49);
            v48 = (struct s_145491fb0_32 *)a1->f0xbd0_64;
            if (v48 == NULL) goto L_b30;
        }
        VCALL(v48, 0)(v48, 1);
        if (a1->f0xbd0_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v50 = (struct s_145491fb0_32 *)a1->f0xbd0_64;
            if (v50 != NULL) {
                sub_1452dfd90(v50, ((char *)((void *)a1)) + 3024);
            }
            a1->f0xbd0_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            v51 = (struct s_145491fb0_32 *)a1->f0xbd0_64;
            a1->f0xbe0_64 = 0;
            a1->f0xbe8_8 = 0;
            if (v51 == NULL) goto L_b31;
            sub_1450cb0e0(v51, ((char *)((void *)a1)) + 3024);
            goto L_b31;
        }
    }
L_b30:
    a1->f0xbe8_8 = 0;
    a1->f0xbe0_64 = 0;
L_b31:
    a1->f0xbd0_64 = 0;
    ((struct class_14651fba0 *)((struct class_14651fba0 *)((uint64_t)a1 + 880)))->dtor();
    ((struct class_14651fbb0 *)((struct class_14651fbb0 *)((uint64_t)a1 + 432)))->dtor(); return;
}
