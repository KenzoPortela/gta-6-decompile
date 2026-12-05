#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426e8750.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004c030.h"
#include "unsorted/14005feb0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1426e8640.h"
#include "unsorted/14343ae30.h"
#include "unsorted/1434529a0.h"
#include "unsorted/143452d20.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144edcc30.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/14536abf0.h"

int8_t class_146211910::vf50(struct s_1400016d0_33 *a2, struct s_1426e8750_2 *a3)
{
    struct s_1426e8750_32 *v1;
    struct s_1426e8750_33 *v2, *v27;
    uint64_t v3, v7, v9, v10, v11, v13, v18, v36;
    uint8_t v4, v6, v44;
    struct s_1426e8750_34 *v5;
    struct s_1426e8750_36 *v8;
    bool v12;
    void *v14, *v15, *v33;
    struct s_1426e8750_37 *v16;
    uint32_t v17, v20, v21, v22, v25, v26, v29, v31, v32, v37, v38, v41, v42;
    struct s_1426e8750_38 *v19;
    struct s_1450caf90_0 *v23;
    struct s_1426e8750_43 *v24;
    struct s_1426e8750_39 *v28;
    struct s_1426e8750_40 *v30;
    struct s_1426e8750_41 *v34;
    uint16_t v35;
    struct s_143452f30_1 *v39;
    struct s_1426e8750_42 *v40;
    struct s_1452dfd90_0 *v43;
    uint8_t local_4a;
    uint8_t local_49[9];

    *(ptr_u *)&local_49[1] = this;
    v1 = (struct s_1426e8750_32 *)sub_144da10f0(a2->f0x9c_32);
    v2 = (struct s_1426e8750_33 *)v1->f0x658_64;
    v3 = sub_144eb7510(((struct s_14019bd30_0 *)(v2)), 370);
    v4 = (v3 | v2->f0x28_64) == 0;
    v5 = (struct s_1426e8750_34 *)sub_144edcc30(a2, 0);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v6 = v4 & ((*(uint8_t *)(v5->f0x10_64 + 850) & 0x20) == 0);
    }
    v7 = sub_143453260(a2, __noarg);
    *(uint8_t *)local_49 = 1;
    local_4a = 1;
    sub_143441970(a2, local_49, &local_4a);
    if (((local_4a | *(uint8_t *)local_49) & 1) != 0 && (uint8_t)v7 == 0 && v6 != 0) {
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0x1fffe) break;
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = v8->f0x20_64;
            v12 = v9 == v11;
            v8->f0x20_64 = v12 ? (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000) : v11;
            if (v9 == v11) {
                v8->f0x10_32 = v8->f0x10_32 + 1;
                v13 = v8->f0x28_64 + v10;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v8->f0x30_32;
                v14 = (void *)v8->f0x0_64;
                if (v14 == NULL) break;
                v15 = ((char *)(v14)) + v8->f0x8_32 * (uint32_t)v9;
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v15);
                }
                v16 = ((struct s_14005feb0_0 *)(*(ptr_u *)&local_49[1]));
                v17 = v16->f0xa4_32;
                if (v17 == 0x1ffff) {
                    v18 = 0;
                } else {
                    v19 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                    v20 = v17 & 0x1ffff;
                    v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                    if ((~v21 & v19->f0x30_32) != 0) {
                        v18 = 0;
                    } else if ((v21 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                        v18 = 0;
                    } else {
                        v18 = v20 * v19->f0x8_32 + v19->f0x0_64;
                    }
                }
                v22 = v16->f0xa0_32;
                if (v22 == 0x1ffff) {
                    v23 = NULL;
                } else {
                    v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v25 = v22 & 0x1ffff;
                    v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                    if ((~v26 & v24->f0x30_32) != 0) {
                        v23 = NULL;
                    } else if ((v26 & 0x7fe0000) != (v22 & 0xfffe0000)) {
                        v23 = NULL;
                    } else {
                        v23 = (struct s_1450caf90_0 *)(v25 * v24->f0x8_32 + v24->f0x0_64);
                    }
                }
                ((struct class_146403ae0 *)((struct class_146403ae0 *)v15))->ctor(v23, v18);
                v27 = (struct s_1426e8750_33 *)v1->f0x658_64;
                VCALL(v27, 8)(v27, v15, 1);
                VCALL(&v1->f0x640_64, 5)(((char *)((void *)v1)) + 1600);
                goto L_b32;
            }
            v9 = v12 ? v9 : v11;
        }
        __trap("bp");
    }
    v28 = ((struct s_14005feb0_0 *)(*(ptr_u *)&local_49[1]));
    v29 = v28->f0xa4_32;
    if (v29 != 0x1ffff) {
        v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v31 = v29 & 0x1ffff;
        v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
        if ((~v32 & v30->f0x30_32) == 0) {
            if ((v32 & 0x7fe0000) == (v29 & 0xfffe0000)) {
                v33 = (void *)v30->f0x0_64;
                if (v33 != NULL) {
                    v34 = (struct s_1426e8750_41 *)sub_14536abf0(*(uint32_u *)(((char *)(v33)) + v31 * v30->f0x8_32 + 156));
                    if (v34 != NULL) {
                        v35 = v34->f0x22c_16;
                        v36 = v34->f0x20_64;
                        v37 = v34->f0x228_32;
                        v38 = v28->f0xa0_32;
                        if (v38 == 0x1ffff) {
                            v39 = NULL;
                        } else {
                            v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v41 = v38 & 0x1ffff;
                            v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
                            if ((~v42 & v40->f0x30_32) != 0) {
                                v39 = NULL;
                            } else if ((v42 & 0x7fe0000) != (v38 & 0xfffe0000)) {
                                v39 = NULL;
                            } else {
                                v39 = (struct s_143452f30_1 *)(v41 * v40->f0x8_32 + v40->f0x0_64);
                            }
                        }
                        sub_143452f30(a2, v39, v37, v35, (uint8_t)((uint32_t)(v36 >> 33) & 1));
                    }
                }
            }
        }
    }
L_b32:
    if (a3->f0x0_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v43 = (struct s_1452dfd90_0 *)a3->f0x0_64;
        if (v43 != NULL) {
            sub_1452dfd90(v43, a3);
        }
        a3->f0x0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        v44 = a3->f0x0_64 != 0;
    } else {
        v44 = 0;
    }
    a3->f0x15_8 = 0;
    a3->f0x10_32 = 7;
    return (v44 | a3->f0x18_8) & 1;
}
