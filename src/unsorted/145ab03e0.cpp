#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab03e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14014bac0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1401e87d0.h"
#include "unsorted/1402d9de0.h"
#include "unsorted/14049c1f0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1408e64b0.h"
#include "unsorted/140901c60.h"
#include "unsorted/1409f5310.h"
#include "unsorted/140d314c0.h"
#include "unsorted/140df2510.h"
#include "unsorted/140e063a0.h"
#include "unsorted/14130ca10.h"
#include "unsorted/141a2c5d0.h"
#include "unsorted/141bee2f0.h"
#include "unsorted/141d24590.h"
#include "unsorted/141d245a0.h"
#include "unsorted/141d24640.h"
#include "unsorted/14383f8d0.h"
#include "unsorted/143a49ca0.h"
#include "unsorted/1442ee6e0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"

void class_1465d5860__vf3(uint64_t a1, struct s_145ab03e0_1 *a2, struct s_145ab03e0_2 *a3)
{
    struct s_145ab03e0_32 *v1;
    void *v2, *v29, *v35;
    uint32_t v3, v8, v9, v14, v15, v16, v17, v20, v22, v23, v24, v32, v33, v39, v40, v42, v43;
    struct s_145ab03e0_33 *v4;
    struct s_145ab03e0_34 *v5, *v10, *v18;
    uint64_t v6;
    struct s_145ab03e0_35 *v7, *v31, *v38;
    struct s_145ab03e0_36 *v11, *v13, *v19, *v37;
    uint8_t v12;
    struct s_145ab03e0_37 *v21;
    struct s_145ab03e0_40 *v25;
    struct s_145ab03e0_41 *v26;
    struct s_14049c360_0 *v27;
    struct class_146523750 *v28, *v36;
    struct s_145ab03e0_42 *v30;
    struct class_146523ca0 *v34;
    struct s_145ab03e0_39 *v41;
    uint8_t local_848[24];
    uint8_t local_3b8[898];

    v1 = (struct s_145ab03e0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    v2 = (void *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        *(uint64_u *)local_848 = 0x7f7fffff3f800000;
        *(uint64_u *)&local_848[8] = 0xbf800000;
        *(uint64_u *)&local_848[16] = 0xffffffff;
        if ((uint8_t)sub_141bee2f0(((struct s_14049c3c0_0 *)(((char *)(v2)) + 7120)), ((struct s_140001830_35 *)(local_848))) == 0) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)&local_848[12];
        }
        sub_141d24590(v2);
    }
    v4 = (struct s_145ab03e0_33 *)sub_1408e64b0(((struct s_1408e64b0_0 *)(a2->f0x38_64)), ((struct s_1408e64b0_1 *)(a2->f0x40_64)));
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_145ab03e0_34 *)v4->f0x28_64;
    if (v5 == NULL) {
        return;
    }
    if ((v5->f0x351_8 & 1) == 0) {
        return;
    }
    v6 = v4->f0x38_64;
    v7 = (struct s_145ab03e0_35 *)v4->f0x40_64;
    if (v7 != NULL) {
        v7->f0x8_32 = v7->f0x8_32 + 1;
        v8 = v7->f0x8_32;
        v7->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 1)(v7,   &v5);
            v9 = v7->f0xc_32;
            v7->f0xc_32 = v9 - 1;
            if (v9 == 1) {
                VCALL(v7, 2)(v7,   &v5);
            }
        }
    }
    if (v6 == 0) {
        return;
    }
    v10 = (struct s_145ab03e0_34 *)v4->f0x28_64;
    v11 = (struct s_145ab03e0_36 *)v4->f0x30_64;
    if (v11 == NULL) {
        if (v10 == NULL) goto L_b22;
        v12 = 1;
        v13 = NULL;
    } else {
        v11->f0x8_32 = v11->f0x8_32 + 1;
        v14 = v11->f0x8_32;
        v11->f0x8_32 = v14 - 1;
        if (v14 == 1) {
            VCALL(v11, 1)(v11,   &v5);
            v15 = v11->f0xc_32;
            v11->f0xc_32 = v15 - 1;
            if (v15 == 1) {
                VCALL(v11, 2)(v11,   &v5);
            }
        }
        if (v10 == NULL) goto L_b22;
        v10 = (struct s_145ab03e0_34 *)v4->f0x28_64;
        v13 = (struct s_145ab03e0_36 *)v4->f0x30_64;
        if (v13 == NULL) {
            v12 = 1;
            v13 = NULL;
        } else {
            v13->f0x8_32 = v13->f0x8_32 + 1;
            v12 = 0;
        }
    }
    if (v10->f0x338_32 != v3) {
        v10->f0x338_32 = v3;
    }
    if (v12 == 0) {
        v16 = v13->f0x8_32;
        v13->f0x8_32 = v16 - 1;
        if (v16 == 1) {
            VCALL(v13, 1)(v13);
            v17 = v13->f0xc_32;
            v13->f0xc_32 = v17 - 1;
            if (v17 == 1) {
                VCALL(v13, 2)(v13);
            }
        }
    }
    v18 = (struct s_145ab03e0_34 *)v4->f0x28_64;
    v19 = (struct s_145ab03e0_36 *)v4->f0x30_64;
    if (v19 == NULL) {
        v20 = v18->f0xa0_32;
        if (v20 == -1) goto L_b22;
        v21 = (struct s_145ab03e0_37 *)((uint64_t)v20 * 224 + *(uint64_u *)&g_149aa3990);
    } else {
        v19->f0x8_32 = v19->f0x8_32 + 1;
        v22 = v18->f0xa0_32;
        v21 = (struct s_145ab03e0_37 *)(v22 != -1 ? (uint64_t)v22 * 224 + *(uint64_u *)&g_149aa3990 : 0);
        v23 = v19->f0x8_32;
        v19->f0x8_32 = v23 - 1;
        if (v23 == 1) {
            VCALL(v19, 1)(v19, 0xffffffff);
            v24 = v19->f0xc_32;
            v19->f0xc_32 = v24 - 1;
            if (v24 == 1) {
                VCALL(v19, 2)(v19);
            }
        }
    }
    if (v21 != NULL) {
        sub_140e063a0(v1->f0x9c_32, v21->f0x8_32);
    }
L_b22:
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        ((struct class_14666da28 *)((struct class_14666da28 *)local_848))->ctor();
        ((struct class_1465ce930 *)((struct class_1465ce930 *)local_3b8))->ctor();
        *(uint16_u *)&local_3b8[896] = 0;
        v25 = (struct s_145ab03e0_40 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v25 != NULL) {
            v26 = (struct s_145ab03e0_41 *)v25->f0x1710_64;
            if (v26 != NULL) {
                if ((uint8_t)sub_141a2d700(((struct s_141a2d710_0 *)(v26->f0x18_64)), ((struct s_141a2db80_1 *)(local_848)), ((struct s_1403ddab0_33 *)(local_3b8))) != 0) goto L_b51;
            }
            v27 = (struct s_14049c360_0 *)v25->f0x6e68_64;
            if (v27 != NULL) {
                sub_141d24590(sub_144d9f7c0(v1->f0x9c_32));
                sub_14049c360(v27, 0x20cda4a9);
                return;
            }
        }
    L_b51:
        v28 = (struct class_146523750 *)sub_14130ca10();
        if (v28 == NULL) {
            v29 = ((char *)((void *)a3)) + 72;
            v28 = NULL;
        } else {
            ((struct class_146523750 *)(v28))->ctor(((struct s_143a27d20_1 *)(local_848)));
            v29 = ((char *)((void *)a3)) + 72;
        }
        sub_1408e2990(v29, ((struct s_1400016d0_33 *)(v28)));
    } else {
        sub_141d245a0(((struct s_141d245a0_0 *)(a3)));
        if (*(uint8_t *)&g_14abbe11d == 1) {
            v30 = (struct s_145ab03e0_42 *)v4->f0x38_64;
            v31 = (struct s_145ab03e0_35 *)v4->f0x40_64;
            if (v31 == NULL) {
                sub_1442ee6e0(v30->f0x328_32, v1);
            } else {
                v31->f0x8_32 = v31->f0x8_32 + 1;
                sub_1442ee6e0(v30->f0x328_32, v1);
                v32 = v31->f0x8_32;
                v31->f0x8_32 = v32 - 1;
                if (v32 == 1) {
                    VCALL(v31, 1)(v31);
                    v33 = v31->f0xc_32;
                    v31->f0xc_32 = v33 - 1;
                    if (v33 == 1) {
                        VCALL(v31, 2)(v31);
                    }
                }
            }
        }
        v34 = (struct class_146523ca0 *)sub_14130ca10();
        if (v34 == NULL) {
            v35 = ((char *)((void *)a3)) + 72;
            v36 = NULL;
            sub_1408e2990(v35, ((struct s_1400016d0_33 *)(v36)));
        } else {
            v37 = (struct s_145ab03e0_36 *)v4->f0x30_64;
            *(uint128_t *)local_848 = *(uint128_u *)&v4->f0x28_64;
            if (v37 != NULL) {
                v37->f0x8_32 = v37->f0x8_32 + 1;
            }
            v38 = (struct s_145ab03e0_35 *)v4->f0x40_64;
            *(uint128_t *)local_3b8 = *(uint128_u *)&v4->f0x38_64;
            if (v38 != NULL) {
                v38->f0x8_32 = v38->f0x8_32 + 1;
                v38 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_3b8[8]));
            }
            ((struct class_146523ca0 *)(v34))->ctor(((struct s_141d24640_1 *)(((char *)((void *)a3)) + 80)), ((struct s_141d24640_1 *)(local_3b8)), ((struct s_141d24640_3 *)(local_848)));
            sub_1408e2990(((char *)((void *)a3)) + 72, ((struct s_1400016d0_33 *)(v34)));
            if (v38 != NULL) {
                v39 = v38->f0x8_32;
                v38->f0x8_32 = v39 - 1;
                if (v39 == 1) {
                    VCALL(v38, 1)(v38);
                    v40 = v38->f0xc_32;
                    v38->f0xc_32 = v40 - 1;
                    if (v40 == 1) {
                        VCALL(v38, 2)(v38);
                    }
                }
            }
            v41 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_848[8]));
            if (v41 != NULL) {
                v42 = v41->f0x8_32;
                v41->f0x8_32 = v42 - 1;
                if (v42 == 1) {
                    VCALL(v41, 1)(v41);
                    v43 = v41->f0xc_32;
                    v41->f0xc_32 = v43 - 1;
                    if (v43 == 1) {
                        VCALL(v41, 2)(v41);
                    }
                }
            }
        }
    }
    a3->f0x68_8 = 1;
    return;
}
