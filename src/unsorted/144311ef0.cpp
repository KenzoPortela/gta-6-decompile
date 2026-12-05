#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144311ef0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140458660.h"
#include "unsorted/142c3ce30.h"
#include "unsorted/142da95c0.h"
#include "unsorted/144311ec0.h"
#include "unsorted/144312200.h"
#include "unsorted/144312510.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/144fde3f0.h"
#include "unsorted/14520f7a0.h"

void class_1465c6010::vf1(struct s_14002dec0_36 *a2)
{
    uint64_t rbp;
    struct s_144311ef0_32 *v1;
    struct s_144311ef0_33 *v2;
    struct s_144311ef0_34 *v3;
    struct s_144311ef0_37 *v4;
    struct s_144311ef0_35 *v5;
    struct s_144311ef0_38 *v6;
    struct s_144311ef0_39 *v7;
    uint32_t v8, v11, v13, v15, v16, v24, v28, v29;
    void *v9, *v12, *v17, *v22;
    struct s_144311ef0_36 *v10;
    struct s_144311ef0_40 *v14;
    uint64_t v18, v23, v25, v27, v30, v31, v32, v33;
    uint8_t v19, v21;
    bool v20;
    struct s_144311ef0_41 *v26;
    uint8_t local_88[64];

    v1 = (struct s_144311ef0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144311ef0_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (this->f0x10_8 == 1) {
        if ((uint8_t)sub_144fde3f0(((char *)((void *)v2)) + 3008) == 0) {
            return;
        }
    }
    v3 = (struct s_144311ef0_34 *)sub_144f96a30(a2->f0x80_64);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_144311ef0_35 *)v3->f0x18_64;
        if (v5 == NULL) {
            v6 = (struct s_144311ef0_38 *)v3->f0x10_64;
            if (v6 == NULL) {
                v4 = NULL;
            } else {
                v7 = (struct s_144311ef0_39 *)v6->f0x20_64;
                for (;;) {
                    v8 = v7->f0xc_32;
                    if (v8 == 0) goto continue_b21;
                    v9 = (void *)v7->f0x10_64;
                    rbp = 0;
                    do {
                        v4 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v9)) + rbp)));
                        if (v4 != NULL) {
                            if ((uint8_t)VCALL(v4, 0)(v4, 0x9515e90a)   != 0) goto break_b24;
                        }
                        rbp = rbp + 8;
                    } while ((uint64_t)v8 << 3 != rbp);
                continue_b21:
                    v7 = (struct s_144311ef0_39 *)v7->f0x28_64;
                    if (v7 == NULL) {
                        v4 = NULL;
                        break;
                    }
                }
            }
        } else {
            v10 = (struct s_144311ef0_36 *)v5->f0x20_64;
            for (;;) {
                v11 = v10->f0xc_32;
                if (v11 == 0) goto continue_b12;
                v12 = (void *)v10->f0x10_64;
                rbp = 0;
                do {
                    v4 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v12)) + rbp)));
                    if (v4 != NULL) {
                        if ((uint8_t)VCALL(v4, 0)(v4, 0x9515e90a)   != 0) goto break_b24;
                    }
                    rbp = rbp + 8;
                } while ((uint64_t)v11 << 3 != rbp);
            continue_b12:
                v10 = (struct s_144311ef0_36 *)v10->f0x28_64;
                if (v10 == NULL) {
                    v4 = NULL;
                    break;
                }
            }
        }
    }
break_b24:
    if ((uint8_t)sub_142dae140(v2, 1) == 0) {
        v13 = v2->f0x3fc_32;
        if (v13 == 0x1ffff) {
            return;
        }
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
            return;
        }
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) {
            return;
        }
        v18 = v15 * v14->f0x8_32;
        v19 = this->f0x11_8;
        v20 = v4 == NULL;
        if ((v20 | v19) != 0) {
            v21 = v19;
        } else {
            v21 = (v4->f0x20_8 & 0x40) != 0 ? (uint32_t)v19 : 1;
        }
        v22 = ((char *)(v17)) + v18;
        if (v21 == 0) {
            v23 = ((uint64_t)(sub_144de6230(*(uint32_u *)(((char *)(v22)) + 156))));
            if (v23 != 0) {
                v24 = v2->f0xc00_32;
                v25 = (uint64_t)v24 & 0x1ffff;
                if (v25 != 0x1ffff) {
                    v26 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                    if (v26 == NULL) {
                        v27 = 0;
                        v21 = v23 == v27 ? (uint32_t)v21 : 1;
                    } else {
                        v28 = v26->f0x30_32;
                        v29 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                        v30 = (((v24 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0 ? v26->f0x8_32 * (uint32_t)v25 + v26->f0x0_64 : 0;
                        v21 = v23 == v30 ? (uint32_t)v21 : 1;
                    }
                } else {
                    v31 = 0;
                    v21 = v23 == v31 ? (uint32_t)v21 : 1;
                }
            }
        }
        if (v21 != 0) {
            sub_144312510(((struct s_1400016d0_33 *)(v22)), v1);
            if (!v20) {
                v4->f0x20_8 = v4->f0x20_8 | 0x40;
            }
        }
    } else {
        if (v4 != NULL) {
            if ((uint8_t)sub_144fde3f0(((char *)((void *)v2)) + 3008) != 0) {
                v4->f0x20_8 = v4->f0x20_8 | 0x40;
            }
        }
        if ((uint8_t)sub_144fde3f0(((char *)((void *)v2)) + 3008) == 0) {
            *(uint64_u *)local_88 = 0x3f800000;
            *(uint64_u *)&local_88[8] = 0;
            *(uint64_u *)&local_88[16] = 0x3f80000000000000;
            *(uint64_u *)&local_88[24] = 0;
            *(uint64_u *)&local_88[32] = 0;
            *(uint64_u *)&local_88[40] = 0x3f800000;
            *(uint128_t *)&local_88[48] = 0;
            v32 = (uint64_t)local_88;
            v33 = 0x3331f5d7;
        } else {
            sub_142daf0e0(v2, local_88);
            v32 = (uint64_t)local_88;
            v33 = 0;
        }
        sub_144312200(v1, ((void *)(v32)), v33);
    }
    return;
}
