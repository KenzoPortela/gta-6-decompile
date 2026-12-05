#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442fccb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/140a36880.h"
#include "unsorted/141223540.h"
#include "unsorted/1422e66b0.h"
#include "unsorted/1442fcc80.h"
#include "unsorted/1442fd0f0.h"
#include "unsorted/1442fd130.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/145430e70.h"

void class_1465c9ce0::vf1(struct s_14002dec0_36 *a2)
{
    struct s_1442fccb0_32 *v1;
    struct s_1442fccb0_33 *v2;
    uint64_t v3, v9, v14, v17, v29, v33, v36, v37, v39, v41, v43, v44, v46, v49, v50, v51;
    struct s_1442fccb0_34 *v4, *v23;
    struct s_1442fccb0_37 *v5, *v24;
    struct s_1442fccb0_38 *v6, *v26;
    uint32_t v7, v12, v15, v19, v20, v27, v31, v34, v35, v40, v42, v45, v48, v52;
    void *v8, *v13, *v21, *v22, *v25, *v28, *v32, *v38;
    struct s_1442fccb0_36 *v10;
    struct s_1442fccb0_35 *v11, *v30;
    struct s_1442fccb0_39 *v16;
    struct s_1442fccb0_40 *v18;
    uint8_t v47;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[34];

    v1 = (struct s_1442fccb0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442fccb0_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144dd7540(v1->f0x9c_32);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_1442fccb0_34 *)v2->f0x18_64;
    local_90 = v3;
    if (v4 == NULL) {
        v5 = (struct s_1442fccb0_37 *)v2->f0x10_64;
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_1442fccb0_38 *)v5->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                do {
                    v10 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v8)) + v9)));
                    if (v10 != NULL) {
                        if ((uint8_t)VCALL(v10, 0)(v10, 0x1da56761)   != 0) goto break_b21;
                    }
                    v9 = v9 + 8;
                } while ((uint64_t)v7 << 3 != v9);
            }
            v6 = (struct s_1442fccb0_38 *)v6->f0x28_64;
            if (v6 == NULL) {
                return;
            }
        }
    } else {
        v11 = (struct s_1442fccb0_35 *)v4->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x10_64;
                v14 = 0;
                do {
                    v10 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v13)) + v14)));
                    if (v10 != NULL) {
                        if ((uint8_t)VCALL(v10, 0)(v10, 0x1da56761)   != 0) goto break_b21;
                    }
                    v14 = v14 + 8;
                } while ((uint64_t)v12 << 3 != v14);
            }
            v11 = (struct s_1442fccb0_35 *)v11->f0x28_64;
            if (v11 == NULL) {
                return;
            }
        }
    }
break_b21:
    v15 = v10->f0x48_32;
    v16 = (struct s_1442fccb0_39 *)local_90;
    v17 = (uint64_t)v15 & 0x1ffff;
    if (v17 == 0x1ffff) {
        return;
    }
    v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
    if (v18 == NULL) {
        return;
    }
    v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
    if (((v19 >> 17) & 0x3ff) != v15 >> 22) {
        return;
    }
    v20 = v18->f0x30_32;
    if ((v19 & v20) != v20) {
        return;
    }
    v21 = (void *)v18->f0x0_64;
    if (v21 == NULL) {
        return;
    }
    if ((v16->f0x3b_8 & 0x40) != 0) {
        return;
    }
    v22 = ((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32;
    if (this->f0x10_8 != 1) {
        v23 = (struct s_1442fccb0_34 *)v2->f0x18_64;
        if (v23 == NULL) {
            v24 = (struct s_1442fccb0_37 *)v2->f0x10_64;
            if (v24 == NULL) {
                v16 = (struct s_1442fccb0_39 *)local_90;
                v25 = NULL;
            } else {
                v26 = (struct s_1442fccb0_38 *)v24->f0x20_64;
                for (;;) {
                    v27 = v26->f0xc_32;
                    if (v27 != 0) {
                        v28 = (void *)v26->f0x10_64;
                        v29 = 0;
                        do {
                            v25 = *(ptr_u *)(((char *)(v28)) + v29);
                            v16 = (struct s_1442fccb0_39 *)local_90;
                            if (v25 != NULL) {
                                if ((uint8_t)VCALL(v25, 0)(v25, 0x5c496c1e)   != 0) goto break_b39;
                            }
                            v29 = v29 + 8;
                        } while ((uint64_t)v27 << 3 != v29);
                    }
                    v26 = (struct s_1442fccb0_38 *)v26->f0x28_64;
                    if (v26 == NULL) {
                        v16 = (struct s_1442fccb0_39 *)local_90;
                        v25 = NULL;
                        break;
                    }
                }
            }
        } else {
            v30 = (struct s_1442fccb0_35 *)v23->f0x20_64;
            for (;;) {
                v31 = v30->f0xc_32;
                if (v31 == 0) goto continue_b37;
                v32 = (void *)v30->f0x10_64;
                v33 = 0;
                do {
                    v25 = *(ptr_u *)(((char *)(v32)) + v33);
                    if (v25 != NULL) {
                        if ((uint8_t)VCALL(v25, 0)(v25, 0x5c496c1e)   != 0) goto break_b39;
                    }
                    v33 = v33 + 8;
                } while ((uint64_t)v31 << 3 != v33);
            continue_b37:
                v30 = (struct s_1442fccb0_35 *)v30->f0x28_64;
                if (v30 == NULL) {
                    v25 = NULL;
                    break;
                }
            }
        }
    break_b39:
        v34 = v16->f0x55c_32;
        v35 = v16->f0x564_32;
        v36 = (v34 >> 16) & 1 ? (uint64_t)0x3200108 : 264;
        if (((uint8_t)v35 & 0x20) != 0 || (v16->f0x3d_8 & 4) != 0) {
            v36 = v36 | 0x800;
        }
        v37 = ((v35 & 8) | (v34 & 0x80)) == 0 ? v36 : v36 | 0x10000;
        v38 = (void *)sub_141223540(v1->f0x9c_32, 1);
        if (v38 == NULL) {
            v39 = 0;
        } else {
            v39 = sub_140a38440(v38);
        }
        v40 = v16->f0x568_32;
        v41 = v37 | 0x200;
        v42 = v16->f0x56c_32 & 0x400;
        v43 = ((v40 & 8) << 19) | ((uint8_t)v39 != 0 ? v41 : (((v40 & 0x20000000) | (v16->f0x560_32 & 0x6000000)) != 0 ? v41 : v37));
        v44 = v42 == 0 ? v43 : v43 | 0xa0;
        v45 = (v40 >> 21) & 1 ? 1 : v42 >> 10;
        v46 = (v16->f0x570_8 & 1) == 0 ? v44 : v44 | 0x10920;
        if (*(uint8_t *)(((char *)(v22)) + 48) != 2) {
            v47 = v45;
        } else {
            v47 = (uint8_t)(*(uint8_t *)(((char *)(v22)) + 250) - 12) < 3 ? 1 : v45;
        }
        v16->f0x3a_8 = v16->f0x3a_8 | 0x20;
        v48 = v16->f0x55c_32;
        *(ptr_u *)local_68 = v1;
        *(ptr_u *)&local_68[8] = v22;
        *(uint64_u *)&local_68[16] = v46;
        *(ptr_u *)&local_68[24] = v25;
        *(uint8_t *)&local_68[32] = v47;
        *(uint8_t *)&local_68[33] = (uint8_t)(v48 >> 17) & 1;
        *(ptr_u *)local_88 = local_68;
        *(ptr_u *)&local_88[8] = (void *)sub_1442fd130;
        v49 = (uint64_t)sub_1422e66b0;
        v50 = (uint64_t)local_88;
        v51 = (uint64_t)sub_140004380;
    } else {
        v52 = *(uint32_u *)(((char *)((void *)v16)) + ((uint64_t)((uint8_t)sub_145430e70(v1->f0x9c_32, 132) ^ 1) << 2) + 1528);
        if (v52 == -1) {
            return;
        }
        *(ptr_u *)local_88 = v1;
        *(ptr_u *)&local_88[8] = v22;
        *(uint32_u *)&local_88[16] = v52;
        *(ptr_u *)local_68 = local_88;
        *(uint64_u *)&local_88[24] = 4106;
        *(ptr_u *)&local_68[8] = (void *)sub_1442fd0f0;
        v49 = (uint64_t)sub_1403a85f0;
        v50 = (uint64_t)local_68;
        v51 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v50 + 16) = v49;
    *(uint64_u *)(v50 + 24) = v51;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v50)));
    return;
}
