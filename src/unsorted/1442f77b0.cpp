#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442f77b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140217050.h"
#include "unsorted/140217360.h"
#include "unsorted/1402713e0.h"
#include "unsorted/14031c2f0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/141ca0190.h"
#include "unsorted/143685220.h"
#include "unsorted/143d673d0.h"
#include "unsorted/143d675f0.h"
#include "unsorted/1440e8ae0.h"
#include "unsorted/1449f83f0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/144fe39f0.h"

void class_1465ca300::vf1(struct s_14002dec0_36 *a2)
{
    struct s_140217560_1 *v1;
    struct s_1442f77b0_32 *v2;
    struct s_1442f77b0_33 *v3;
    struct s_1442f77b0_36 *v4;
    struct s_1442f77b0_37 *v5;
    uint32_t v6, v11, v14, v17, v18, v38, v43, v46, v47, v52, v56, v58, v59;
    void *v7, *v12, *v19, *v20, *v21, *v30, *v31, *v36, *v51, *v54;
    uint64_t v8, v13, v15, v25, v26, v27, v29, v33, v35, v44, v45, v48, v50, v53;
    struct s_1442f77b0_35 *v9;
    struct s_1442f77b0_34 *v10;
    struct s_1442f77b0_38 *v16;
    struct s_1442f77b0_39 *v22;
    struct s_1442f77b0_40 *v23;
    struct s_1442f77b0_41 *v24;
    bool v28;
    struct s_1442f77b0_42 *v32;
    struct s_1442f77b0_43 *v34, *v37;
    struct s_1442f77b0_44 *v39;
    struct s_1442f77b0_45 *v40;
    uint16_t v41;
    struct s_1442f77b0_46 *v42, *v49, *v55;
    struct s_1442f77b0_47 *v57;
    struct s_140271460_0 *v60;
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = (struct s_140217560_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v2 = (struct s_1442f77b0_32 *)sub_144f96a30(a2->f0x80_64);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    v3 = (struct s_1442f77b0_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1442f77b0_36 *)v2->f0x10_64;
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_1442f77b0_37 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = 0;
                do {
                    v9 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x1da56761)   != 0) goto break_b19;
                    }
                    v8 = v8 + 8;
                } while ((uint64_t)v6 << 3 != v8);
            }
            v5 = (struct s_1442f77b0_37 *)v5->f0x28_64;
            if (v5 == NULL) {
                return;
            }
        }
    } else {
        v10 = (struct s_1442f77b0_34 *)v3->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = 0;
                do {
                    v9 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x1da56761)   != 0) goto break_b19;
                    }
                    v13 = v13 + 8;
                } while ((uint64_t)v11 << 3 != v13);
            }
            v10 = (struct s_1442f77b0_34 *)v10->f0x28_64;
            if (v10 == NULL) {
                return;
            }
        }
    }
break_b19:
    v14 = v9->f0x48_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        return;
    }
    v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
    if (v16 == NULL) {
        return;
    }
    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
    if (((v17 >> 17) & 0x3ff) != v14 >> 22) {
        return;
    }
    v18 = v16->f0x30_32;
    if ((v17 & v18) != v18) {
        return;
    }
    v19 = (void *)v16->f0x0_64;
    if (v19 == NULL) {
        return;
    }
    v20 = ((char *)(v19)) + (uint32_t)v15 * v16->f0x8_32;
    if (*(uint8_t *)(((char *)(v20)) + 48) != 2) {
        return;
    }
    if ((uint8_t)sub_143d675f0(((struct s_1400016d0_33 *)(v20)), v1) == 0) {
        return;
    }
    v21 = ((char *)(v20)) + 156;
    v22 = (struct s_1442f77b0_39 *)sub_144fe39f0(*(uint32_u *)v21);
    if (v22 != NULL) {
        v23 = (struct s_1442f77b0_40 *)sub_1408a3b20(((struct s_14019bd30_0 *)(v22->f0x88_64)), 575);
        if (v23 != NULL) goto L_b37;
    }
    v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v25 = v24->f0x20_64;
    for (;;) {
        if ((uint32_t)v25 == 0x1fffe) break;
        v26 = (uint64_t)(uint32_t)v25 << 2;
        v27 = v24->f0x20_64;
        v28 = v25 == v27;
        v24->f0x20_64 = v28 ? (*(uint32_u *)(v24->f0x28_64 + v26) & 0x1ffff) | (v25 & 0xffffffff00000000) : v27;
        if (v25 == v27) {
            v24->f0x10_32 = v24->f0x10_32 + 1;
            v29 = v24->f0x28_64 + v26;
            *(uint32_u *)v29 = *(uint32_u *)v29 | v24->f0x30_32;
            v30 = (void *)v24->f0x0_64;
            if (v30 == NULL) break;
            v31 = ((char *)(v30)) + v24->f0x8_32 * (uint32_t)v25;
            if (v24->f0x18_64 != 0) {
                sub_14004c030(v24, v31);
            }
            ((struct class_1466a9bc0 *)((struct class_1466a9bc0 *)v31))->ctor();
            *(ptr_u *)local_68 = v31;
            sub_1440ea7c0(((struct s_1400016d0_33 *)(v20)), local_68);
            v22 = (struct s_1442f77b0_39 *)sub_144fe39f0(*(uint32_u *)v21);
            if (v22 == NULL) {
                return;
            }
            v23 = (struct s_1442f77b0_40 *)sub_1408a3b20(((struct s_14019bd30_0 *)(v22->f0x88_64)), 575);
            if (v23 != NULL) goto L_b37;
            return;
        }
        v25 = v28 ? v25 : v27;
    }
    __trap("bp");
L_b37:
    v32 = ((struct s_1442f77b0_42 *)(*(ptr_u *)&g_14a952388));
    *(uint64_u *)local_68 = 0x800000008;
    *(v256_u *)&local_68[8] = v256(0, 0, 0, 0);
    v33 = v32->f0x88_16;
    v34 = (struct s_1442f77b0_43 *)v32->f0x80_64;
    do {
        v35 = v33 >> 1;
        v36 = ((char *)((void *)v34)) + (v35 << 4);
        v37 = ((struct s_1442f77b0_43 *)(((char *)(v36)) + 16));
        v38 = *(uint32_u *)v36;
        v33 = v38 > 0x1a10b2a0 ? v35 : ~v35 + v33;
        v34 = v38 < 0x1a10b2a1 ? v37 : v34;
    } while ((int64_t)v33 > 0);
    v39 = (struct s_1442f77b0_44 *)v34->f0x8_64;
    v40 = (struct s_1442f77b0_45 *)sub_143685aa0(((struct s_140183fc0_32 *)((uint8_t)VCALL(v39, 5)(v39, 0xb80c9200, v37, v33)   != 0 ? (uint64_t)v39 : 0)), ((struct s_1400763f0_34 *)(a2)), local_68);
    if (v40 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v40, 5)(v40, 0x7352ab98)   == 0) {
        return;
    }
    v41 = v40->f0x20_16;
    if (v40->f0x10_8 == 0) {
        if (v41 == 0) {
            return;
        }
        v42 = (struct s_1442f77b0_46 *)v40->f0x18_64;
        v43 = this->f0x10_32;
        v44 = 0;
        while (*(uint32_u *)(((char *)((void *)v42)) + v44) != v43) {
            v44 = v44 + 16;
            if ((uint32_t)v41 << 4 == v44) {
                return;
            }
        }
        v45 = v41;
        v46 = v43;
    } else {
        if (v41 == 0) {
            return;
        }
        v42 = (struct s_1442f77b0_46 *)v40->f0x18_64;
        v47 = this->f0x10_32;
        v48 = v41;
        v49 = v42;
        do {
            v50 = v48 >> 1;
            v51 = ((char *)((void *)v49)) + (v50 << 4);
            v52 = *(uint32_u *)v51;
            v48 = v52 >= v47 ? v50 : ~v50 + v48;
            v49 = (struct s_1442f77b0_46 *)(v52 < v47 ? (uint64_t)v51 + 16 : (uint64_t)v49);
        } while ((int64_t)v48 > 0);
        if ((uint64_t)v49 == ((uint32_t)v41 << 4) + (uint64_t)v42 || v49->f0x0_32 != v47) {
            return;
        }
        v45 = v41;
        v46 = v47;
    }
    do {
        v53 = v45 >> 1;
        v54 = ((char *)((void *)v42)) + (v53 << 4);
        v55 = ((struct s_1442f77b0_46 *)(((char *)(v54)) + 16));
        v56 = *(uint32_u *)v54;
        v45 = v56 >= v46 ? v53 : ~v53 + v45;
        v42 = v56 < v46 ? v55 : v42;
    } while ((int64_t)v45 > 0);
    v57 = (struct s_1442f77b0_47 *)v42->f0x8_64;
    if ((uint8_t)VCALL(v57, 3)(v57, 0xf11195d7, v53, v55)   == 0) {
        return;
    }
    sub_140019da0(v57->f0x8_32, &local_6c);
    v58 = local_6c;
    if (v58 == 0) {
        return;
    }
    v59 = this->f0x14_32;
    v23->f0x160_32 = v58;
    v23->f0x164_32 = v59;
    v23->f0x168_64 = 0;
    v23->f0x170_64 = 0x3f8000003e800000;
    v23->f0x178_64 = 0x200000000;
    v23->f0x180_32 = 0;
    *(uint128_u *)(((char *)((void *)v23)) + 392) = 0;
    v23->f0x198_64 = 0x8451f94f;
    v23->f0x1a0_8 = 1;
    sub_143d673d0(v22, 2);
    v60 = (struct s_140271460_0 *)sub_144da0df0(*(uint32_u *)v21);
    if (v60 == NULL) {
        return;
    }
    sub_140271460(v60, 0);
    return;
}
