#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446b8390.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14004b660.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140294b60.h"
#include "unsorted/1402d96d0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140adf130.h"
#include "unsorted/141254790.h"
#include "unsorted/1412549e0.h"
#include "unsorted/1414ab300.h"
#include "unsorted/1414d57d0.h"
#include "unsorted/141589d40.h"
#include "unsorted/141801ff0.h"
#include "unsorted/1446bf080.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145430e70.h"
#include "unsorted/14546b690.h"

void sub_1446b8390(struct class_1466652d0 *a1)
{
    struct s_1446b8390_32 *v1;
    struct s_1414ab3c0_0 *v2;
    uint32_t v3, v6, v7, v8, v10, v11, v13, v16, v17, v20, v21, v23, v25, v26, v27, v28, v32, v33;
    struct s_145302dc0_1 *v4;
    struct s_1446b8390_33 *v5;
    struct s_1446b8390_34 *v9;
    void *v12, *v24;
    uint64_t v14, v19, v29;
    struct s_1446b8390_35 *v15;
    struct s_1446b8390_36 *v18;
    struct s_1446b8390_37 *v22;
    struct s_14546b690_1 *v30;
    struct s_1446b8390_38 *v31;
    struct class_14651e490 *v34;
    struct s_1450cb0e0_0 *v35;
    uint8_t local_50[32];
    uint64_t local_30;

    v1 = (struct s_1446b8390_32 *)a1->f0x10_64;
    v2 = (struct s_1414ab3c0_0 *)sub_144dd7540(v1->f0x9c_32);
    *(ptr_u *)local_50 = &local_30;
    *(ptr_u *)&local_50[8] = (void *)sub_1446c6610;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    local_30 = (uint64_t)v1;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    v3 = a1->f0x158_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_145302dc0_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    sub_145302dc0(((char *)((void *)v2)) + 1416, v4);
    sub_1414ab3c0(v2, 0, 0);
    sub_14158e2d0(a1, 1);
    v8 = a1->f0x158_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0) {
            if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                v12 = (void *)v9->f0x0_64;
                if (v12 != NULL) {
                    if ((uint8_t)sub_145430e70(*(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156), 38) != 0) {
                        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 38, 1);
                    }
                    if ((uint8_t)sub_1446c6750(a1) != 0) {
                        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 88, 1);
                        v13 = a1->f0x158_32;
                        if (v13 == 0x1ffff) {
                            v14 = 0;
                        } else {
                            v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                            v16 = v13 & 0x1ffff;
                            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                            if ((~v17 & v15->f0x30_32) != 0) {
                                v14 = 0;
                            } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                                v14 = 0;
                            } else {
                                v14 = v16 * v15->f0x8_32 + v15->f0x0_64;
                            }
                        }
                        local_30 = v14;
                        *(ptr_u *)local_50 = &local_30;
                        *(ptr_u *)&local_50[8] = (void *)sub_1446c6860;
                        *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
                    }
                    v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v19 = sub_1412549e0(*(uint32_u *)(v18->f0x0_64 + (a1->f0x158_32 & 0x1ffff) * v18->f0x8_32 + 156));
                    sub_1402d99f0(v1->f0x9c_32, (uint32_t)v19);
                }
            }
        }
    }
    sub_1414d57d0(((struct s_1403c4850_0 *)(((char *)((void *)v2)) + 1232)), 3);
    *(uint64_u *)local_50 = 0;
    *(uint16_u *)&local_50[12] = 0;
    *(uint32_u *)&local_50[16] = 0xffffffff;
    v20 = a1->f0x158_32;
    if (v20 == 0x1ffff) {
        v21 = 0x1ffff;
    } else {
        v22 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v23 = v20 & 0x1ffff;
        v24 = (void *)v22->f0x28_64;
        v25 = *(uint32_u *)(((char *)(v24)) + ((uint64_t)v23 << 2));
        if ((~v25 & v22->f0x30_32) != 0) {
            v21 = 0x1ffff;
        } else if ((v25 & 0x7fe0000) != (v20 & 0xfffe0000) || v22->f0x0_64 == 0) {
            v21 = 0x1ffff;
        } else {
            v26 = v22->f0x8_32;
            v27 = (v23 * v26 / v26) & 0x1ffff;
            v21 = (*(uint32_u *)(((char *)(v24)) + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
        }
    }
    *(uint32_u *)&local_50[8] = v21;
    v28 = a1->f0x140_32;
    v29 = (uint64_t)v28 & 0x1ffff;
    if (v29 == 0x1ffff) {
        v30 = NULL;
    } else {
        v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
        if (v31 == NULL) {
            v30 = NULL;
        } else {
            v32 = v31->f0x30_32;
            v33 = *(uint32_u *)(v31->f0x28_64 + (v29 << 2));
            v30 = (struct s_14546b690_1 *)((((v28 >> 22) ^ ((v33 >> 17) & 0x3ff)) | ((v33 & v32) ^ v32)) == 0 ? v31->f0x8_32 * (uint32_t)v29 + v31->f0x0_64 : 0);
        }
    }
    sub_14546b690(local_50, v30);
    *(uint32_u *)&local_50[16] = a1->f0x310_32;
    *(uint8_t *)&local_50[12] = (uint8_t)(a1->f0x1bc_32 >> 11) & 1;
    *(uint8_t *)&local_50[13] = (uint8_t)(a1->f0x1c0_32 >> 23) & 1;
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(sub_1446c6890(((struct s_1446c6890_0 *)(local_50))))), 0);
    v34 = (struct class_14651e490 *)sub_144f12500(v1->f0x9c_32);
    if (v34 != NULL) {
        ((struct class_14651e490 *)(v34))->vf35(255);
    }
    sub_1451ba480(((struct s_1401774e0_36 *)(a1)), 4);
    v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_50));
    if (v35 != NULL) {
        sub_1450cb0e0(v35, local_50);
    }
    return;
}
