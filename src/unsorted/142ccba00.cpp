#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccba00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c030.h"
#include "unsorted/140060340.h"
#include "unsorted/1400febc0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140327520.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/140d11850.h"
#include "unsorted/140d19fb0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/142cbd2d0.h"
#include "unsorted/1434298d0.h"
#include "unsorted/14343ae30.h"
#include "unsorted/14469c200.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/1452247f0.h"

uint64_t class_146350040::vf20(struct s_142ccba00_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v23,
        v24, v40, v41, v42, v43, v44, v45;
    struct s_142ccba00_34 *v18;
    struct s_142ccba00_33 *v19;
    struct s_145224ba0_1 *v22;
    struct s_142ccba00_35 *v25;
    struct s_142ccba00_37 *v26;
    uint64_t v27, v28, v29, v31, v34, v49, v50, v51, v53, v56;
    bool v30, v37, v46, v52;
    void *v32, *v33, *v38, *v54;
    struct s_142ccba00_38 *v35;
    struct s_142ccba00_39 *v36;
    struct s_142ccba00_42 *v39;
    struct s_142ccba00_36 *v47;
    struct s_142ccba00_40 *v48;
    struct s_142ccba00_41 *v55;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = (uint32_t)this->f0x29_8 << 6;
    v2 = this->f0x2a_8 == 0 ? v1 : v1 + 1024;
    v3 = this->f0x2b_8 == 0 ? v2 : v2 + 512;
    v4 = this->f0x2c_8 == 0 ? v3 : v3 + 32;
    v5 = this->f0x2d_8 == 0 ? v4 : v4 | 0x800;
    v6 = this->f0x2e_8 == 0 ? v5 : v5 | 0x4000000;
    v7 = this->f0x2f_8 == 0 ? v6 : v6 | 0x4000;
    v8 = this->f0x30_8 == 0 ? v7 : v7 | 0x2000;
    v9 = this->f0x31_8 == 0 ? v8 : v8 | 0x10000;
    v10 = this->f0x32_8 == 0 ? v9 : v9 | 4;
    v11 = this->f0x33_8 == 0 ? v10 : v10 | 2;
    v12 = this->f0x34_8 == 0 ? v11 : v11 | 0x8000000;
    v13 = this->f0x35_8 == 0 ? v12 : v12 | 0x10;
    v14 = ((this->f0x36_8 | this->f0x37_8) & 1) == 0 ? v13 : v13 | 0x800000;
    v15 = *(uint32_u *)a2->f0x108_64;
    v16 = this->f0x38_8 == 0 ? v14 : v14 | 8;
    v17 = this->f0x3a_8 == 0 ? v16 : v16 | 0x2000000;
    if (v15 == 0x1ffff) {
        v18 = NULL;
    } else {
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v20 = v15 & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        if ((~v21 & v19->f0x30_32) != 0) {
            v18 = NULL;
        } else if ((v21 & 0x7fe0000) != (v15 & 0xfffe0000)) {
            v18 = NULL;
        } else {
            v18 = (struct s_142ccba00_34 *)(v20 * v19->f0x8_32 + v19->f0x0_64);
        }
    }
    v22 = (struct s_145224ba0_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x20_32);
    v23 = this->f0x24_32;
    if (v23 != -1) {
        v24 = v23;
    } else {
        v24 = (uint32_t)sub_14342a800(v18);
    }
    v25 = (struct s_142ccba00_35 *)sub_144da10f0(v18->f0x9c_32);
    if (this->f0x28_8 != 1) {
        v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v27 = v26->f0x20_64;
        for (;;) {
            if ((uint32_t)v27 == 0x1fffe) break;
            v28 = (uint64_t)(uint32_t)v27 << 2;
            v29 = v26->f0x20_64;
            v30 = v27 == v29;
            v26->f0x20_64 = v30 ? (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000) : v29;
            if (v27 == v29) {
                v26->f0x10_32 = v26->f0x10_32 + 1;
                v31 = v26->f0x28_64 + v28;
                *(uint32_u *)v31 = *(uint32_u *)v31 | v26->f0x30_32;
                v32 = (void *)v26->f0x0_64;
                if (v32 == NULL) break;
                v33 = ((char *)(v32)) + v26->f0x8_32 * (uint32_t)v27;
                if (v26->f0x18_64 != 0) {
                    sub_14004c030(v26, v33);
                }
                ((struct class_146405e60 *)((struct class_146405e60 *)v33))->ctor(v22, v17, v24);
                if (v25 != NULL) {
                    v34 = sub_144eb7510(((struct s_14019bd30_0 *)(v25->f0x650_64)), 137);
                    if (v34 != 0) {
                        local_88 = *(uint128_t *)(v34 + 2608);
                        sub_14469c200(((struct s_14469c200_0 *)(&local_88)), local_78);
                        v35 = ((struct s_140060340_1 *)(*(ptr_u *)local_78));
                        v36 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_78[8]));
                        if (v35 != NULL) {
                            v37 = v36 == NULL;
                            if (v37) {
                                sub_14343c5d0(((struct class_146405e60 *)(v33)));
                                if (*(uint64_u *)(((char *)(v33)) + 288) == (uint64_t)v35) {
                                    sub_14343ae30(((struct class_146405e60 *)(v33)), v35->f0x38_32, 1);
                                    goto L_b47;
                                }
                            } else {
                                v36->f0x8_32 = v36->f0x8_32 + 1;
                                sub_14343c5d0(((struct class_146405e60 *)(v33)));
                                if (*(uint64_u *)(((char *)(v33)) + 288) == (uint64_t)v35) goto L_b43;
                            }
                            v38 = ((char *)(v33)) + 296;
                            v39 = ((struct s_140003fc0_36 *)(*(ptr_u *)v38));
                            if (v39 != NULL) {
                                v40 = v39->f0x8_32;
                                v39->f0x8_32 = v40 - 1;
                                if (v40 == 1) {
                                    VCALL(v39, 1)(v39);
                                    v41 = v39->f0xc_32;
                                    v39->f0xc_32 = v41 - 1;
                                    if (v41 == 1) {
                                        VCALL(v39, 2)(v39);
                                    }
                                }
                            }
                            *(ptr_u *)(((char *)(v33)) + 288) = v35;
                            *(ptr_u *)v38 = v36;
                            if (v37) {
                                sub_14343ae30(((struct class_146405e60 *)(v33)), v35->f0x38_32, 1);
                                goto L_b47;
                            }
                            v36->f0x8_32 = v36->f0x8_32 + 1;
                        L_b43:
                            v42 = v36->f0x8_32;
                            v36->f0x8_32 = v42 - 1;
                            if (v42 != 1) {
                                sub_14343ae30(((struct class_146405e60 *)(v33)), v35->f0x38_32, 1);
                            } else {
                                VCALL(v36, 1)(v36);
                                v43 = v36->f0xc_32;
                                v36->f0xc_32 = v43 - 1;
                                if (v43 != 1) {
                                    sub_14343ae30(((struct class_146405e60 *)(v33)), v35->f0x38_32, 1);
                                } else {
                                    VCALL(v36, 2)(v36);
                                    sub_14343ae30(((struct class_146405e60 *)(v33)), v35->f0x38_32, 1);
                                }
                            }
                        }
                    L_b47:
                        if (v36 != NULL) {
                            v44 = v36->f0x8_32;
                            v36->f0x8_32 = v44 - 1;
                            if (v44 == 1) {
                                VCALL(v36, 1)(v36);
                                v45 = v36->f0xc_32;
                                v36->f0xc_32 = v45 - 1;
                                if (v45 == 1) {
                                    VCALL(v36, 2)(v36);
                                }
                            }
                        }
                    }
                }
                if (this->f0x39_8 != 1) {
                    return (uint64_t)v33;
                }
                sub_1434405a0(((struct class_146405e60 *)(v33)));
                return (uint64_t)v33;
            }
            v27 = v30 ? v27 : v29;
        }
        __trap("bp");
    }
    v46 = v25 == NULL;
    if (!v46) {
        v47 = (struct s_142ccba00_36 *)sub_144eb7510(((struct s_14019bd30_0 *)(v25->f0x650_64)), 207);
        if (v47 != NULL) {
            sub_14342ad10(((struct class_1463fa7c0 *)(v47)), v22);
            v47->f0xaa8_64 = v17;
            v33 = NULL;
            goto L_b30;
        }
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v22);
    v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v49 = v48->f0x20_64;
    for (;;) {
        if ((uint32_t)v49 == 0x1fffe) break;
        v50 = (uint64_t)(uint32_t)v49 << 2;
        v51 = v48->f0x20_64;
        v52 = v49 == v51;
        v48->f0x20_64 = v52 ? (*(uint32_u *)(v48->f0x28_64 + v50) & 0x1ffff) | (v49 & 0xffffffff00000000) : v51;
        if (v49 == v51) {
            v48->f0x10_32 = v48->f0x10_32 + 1;
            v53 = v48->f0x28_64 + v50;
            *(uint32_u *)v53 = *(uint32_u *)v53 | v48->f0x30_32;
            v54 = (void *)v48->f0x0_64;
            if (v54 == NULL) break;
            v47 = ((struct s_1401774e0_36 *)(((char *)(v54)) + v48->f0x8_32 * (uint32_t)v49));
            if (v48->f0x18_64 != 0) {
                sub_14004c030(v48, v47);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v47))->ctor(((struct s_1401013c0_1 *)(local_78)), -1.0f, 0xffffffff);
            sub_14342ad10(((struct class_1463fa7c0 *)(v47)), v22);
            v47->f0xaa8_64 = v17;
            if (!v46) {
                v33 = (void *)v47;
                goto L_b30;
            }
            v33 = (void *)v47;
            goto L_b34;
        }
        v49 = v52 ? v49 : v51;
    }
    __trap("bp");
L_b30:
    v55 = (struct s_142ccba00_41 *)sub_1400febc0(((void *)(v25->f0x650_64)), ((void *)(v25->f0x660_64)), 366, 1);
    if (v55 != NULL) {
        v24 = v55->f0x320_32;
    }
L_b34:
    sub_140d19fb0(v47, v24);
    if (a2->f0x110_8 == 0) {
        v56 = a2->f0x108_64 + 4824;
        *(uint64_u *)v56 = *(uint64_u *)v56 | 0x1000000;
    }
    return (uint64_t)v33;
}
