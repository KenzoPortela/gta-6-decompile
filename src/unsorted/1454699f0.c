#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454699f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14006a390.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140229980.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140ace2c0.h"
#include "unsorted/140ec9d00.h"
#include "unsorted/1435f1d30.h"
#include "unsorted/144a0adc0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14509a740.h"
#include "unsorted/1453eff20.h"
#include "unsorted/1453f8e20.h"
#include "unsorted/14546a0d0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456ec640.h"
#include "unsorted/1456ec760.h"

void sub_1454699f0(struct class_1466cd380 *a1, void *a2, struct s_1454699f0_2 *a3, void *a4, uint64_t a5)
{
    struct s_1402f1ec0_0 *v1;
    struct s_1454699f0_33 *v2;
    struct s_1454699f0_34 *v3;
    struct s_1454699f0_35 *v4;
    struct s_1454699f0_36 *v5, *v6;
    int32_t v7, v25, v32, v33, v36, v37, v39;
    uint32_t v8, v10, v12, v35, v48, v50, v55, v56, v57, v60, v62, v67;
    int64_t v9, v16, v43, v63;
    uint8_t v11, v15, v21, v23, v29, v31, v46;
    void *v13, *v19, *v26, *v49, *v51, *v52, *v53;
    int8_t v14, v20, v27, v34;
    uint64_t v17, v22, v24, v30, v45, v47, v66;
    struct s_1454699f0_37 *v18;
    struct s_1454699f0_38 *v28;
    bool v38;
    struct s_1454699f0_39 *v40;
    struct s_1456ec760_1 *v41;
    int16_t v42;
    struct s_1454699f0_43 *v44;
    struct s_1454699f0_46 *v54;
    struct s_140ec9d00_0 *v58;
    struct s_144a0adc0_0 *v59;
    struct s_1454699f0_40 *v61;
    struct s_1454699f0_41 *v64;
    struct s_1454699f0_42 *v65;
    uint8_t local_98[88];

    if (a1->f0x30_32 == 2) {
        v1 = (struct s_1402f1ec0_0 *)sub_144dc2c90(a1->f0x18_32, a1->f0x20_64);
        if (v1 != NULL) {
            sub_1402f1ec0(v1);
            sub_1402f1f00((void *)a1 + 24);
        }
    }
    v2 = (struct s_1454699f0_33 *)a1->f0x8_64;
    v3 = (struct s_1454699f0_34 *)sub_144e24670(v2->f0x9c_32);
    if ((v3->f0x12_8 & 2) != 0) {
        a1->f0x30_32 = 1;
        return;
    }
    v4 = (struct s_1454699f0_35 *)a5;
    if (v4->f0xa9_8 == 1) {
        if ((v2->f0xe8_32 & 0x380000) == 0x180000) {
            a1->f0x30_32 = 1;
            return;
        }
    }
    if (a4 != NULL) {
        v5 = (struct s_1454699f0_36 *)a1->f0x10_64;
        if ((uint8_t)sub_140acf320((uint16_t)v5->f0x0_32, v5->f0x88_64) != 0) {
            a1->f0x30_32 = 1;
            return;
        }
    }
    v6 = (struct s_1454699f0_36 *)a1->f0x10_64;
    v7 = a1->f0x34_32;
    *(ptr_u *)&local_98[56] = a2;
    *(ptr_u *)&local_98[48] = a4;
    if ((v6->f0x1_8 & 1) == 0) {
        v8 = v7;
    } else {
        v9 = v7;
        v10 = v7;
        v11 = 0;
        for (;;) {
            if (v9 >= (int32_t)sub_144eb6c10(a3)) {
                a1->f0x30_32 = 1;
                return;
            }
            v12 = a3->f0x118_32;
            v13 = (void *)a3 + (v9 << 3);
            if (*(uint16_u *)v13 == 0xffff) {
                v14 = 0;
            } else {
                v14 = *(uint8_t *)(v13 + 6);
            }
            v15 = v11 | (v10 == (uint32_t)(uint16_t)((int16_t)v12 < 2 ? 1 : v12) - 1);
            if ((uint8_t)sub_14546a0d0(v4->f0xb0_32, v4->f0xb8_64, *(uint32_u *)v13, (uint32_t)*(int16_u *)(v13 + 4), (int32_t)v14, 1) == 0) {
                v9 = v9 + 1;
                v10 = v10 + 1;
                v11 = v15;
            } else {
                break;
            }
        }
        if (((~v15 | (*(uint64_u *)&local_98[48] == 0)) & 1) == 0) {
            a1->f0x30_32 = 6;
            return;
        }
        *(uint64_u *)&local_98[64] = 0;
        v16 = (int32_t)a1->f0x34_32;
        v17 = 1;
        for (;;) {
            if (v16 >= (int32_t)sub_144eb6c10(a3)) break;
            v18 = (struct s_1454699f0_37 *)sub_14509acd0(a3, (uint32_t)v16);
            if (v18 == NULL) goto continue_b20;
            v19 = (void *)a3 + (v16 << 3);
            if (*(uint16_u *)v19 == 0xffff) {
                v20 = 0;
            } else {
                v20 = *(uint8_t *)(v19 + 6);
            }
            v21 = v18->f0x1b_8;
            if (v21 == 0) goto continue_b20;
            v17 = (uint32_t)v20;
            v22 = 0;
            v23 = v21;
            do {
                v24 = (uint64_t)local_98 + v22 + 64;
                if (*(uint8_t *)v24 != 0) goto continue_b19;
                if (a1->f0x34_32 != (uint32_t)v16 || v17 != v22) {
                    if ((uint8_t)sub_14546a0d0(v4->f0xb0_32, v4->f0xb8_64, *(uint32_u *)v19, (uint32_t)*(int16_u *)(v19 + 4), (uint32_t)v22, 2) != 0) {
                        *(uint8_t *)v24 = 1;
                        break;
                    }
                    v23 = v18->f0x1b_8;
                } else {
                    *(uint8_t *)v24 = 1;
                }
            continue_b19:
                v22 = v22 + 1;
            } while (v22 < v23);
        continue_b20:
            v16 = v16 + 1;
        }
        v25 = a1->f0x34_32;
        v26 = (void *)a3 + ((int64_t)v25 << 3);
        if (*(uint16_u *)v26 == 0xffff) {
            v27 = 0;
        } else {
            v27 = *(uint8_t *)(v26 + 6);
        }
        v28 = (struct s_1454699f0_38 *)sub_14509acd0(a3, (uint32_t)v25);
        if (v28 == NULL) {
            v8 = v25;
        } else {
            v29 = v28->f0x1b_8;
            if (v29 == 0) {
                v8 = v25;
            } else {
                v30 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v31 = 255;
                v32 = 0;
                v33 = 8;
                do {
                    v34 = v30 - 1;
                    if (*(uint8_t *)(local_98 + v34 + 64) == 0) {
                        v35 = v27;
                        v36 = v35 - v32;
                        v37 = v36 < 0 ? v32 - v35 : (uint32_t)v36;
                        v38 = v37 < v33;
                        v31 = v38 ? (uint32_t)(uint8_t)v34 : (uint32_t)v31;
                        v33 = v38 ? v37 : v33;
                    }
                    v39 = (int8_t)v30;
                    v30 = (uint32_t)(v39 + 1);
                    v32 = v39;
                } while (v32 < v29);
                if (v31 != 255) {
                    if ((uint8_t)sub_140acf580(a1, *(uint64_u *)&local_98[56]) == 0) {
                        a1->f0x30_32 = 0;
                        return;
                    }
                    if (*(uint64_u *)&local_98[48] != 0) {
                        if ((uint8_t)sub_1456ec760(a1, *(uint64_u *)&local_98[48]) != 0) {
                            a1->f0x30_32 = 2;
                            a1->f0x40_8 = a1->f0x40_8 | 1;
                            return;
                        }
                        sub_1456ec640(a1->f0x8_64);
                    }
                    a1->f0x30_32 = 3;
                    a1->f0x41_8 = v31 - v27;
                    return;
                }
                v8 = v25;
            }
        }
    }
    v40 = (struct s_1454699f0_39 *)sub_144eb7050(a3, v8);
    v41 = *(ptr_u *)&local_98[48];
    if (v40 != NULL) {
        if (v40->f0x2b_8 > 3) {
            v42 = a3->f0x118_16;
            if ((int32_t)v8 >= v42) {
                v43 = v42;
                for (;;) {
                    v44 = (struct s_1454699f0_43 *)sub_144eb7050(a3, (uint32_t)v43);
                    if (v44 == NULL || (v44->f0xc_8 & 0x16) == 0) goto continue_b95;
                    v45 = sub_144f4a800(v44->f0x14_32);
                    v46 = v44->f0x2c_8;
                    *(uint64_u *)&local_98[80] = v45;
                    if (v46 == 0) goto continue_b95;
                    v47 = v43 - 1;
                    *(uint64_u *)&local_98[72] = v47;
                    *(uint8_t *)&local_98[56] = (*(uint64_u *)&local_98[80] == 0) | (v47 > 32);
                    v48 = 0;
                    do {
                        v49 = *(ptr_u *)&g_14a9e88c0;
                        v50 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v49 + ((uint64_t)v44->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v44->f0x26_16 + v48) << 5) + 4);
                        v51 = *(ptr_u *)(v49 + ((uint64_t)(uint16_t)v50 << 3) + 3120);
                        if (v51 == NULL) goto continue_b79;
                        v52 = *(ptr_u *)v51;
                        if (v52 == NULL) goto continue_b79;
                        v53 = v52 + (uint64_t)(v50 >> 16) * 52;
                        if (v43 >= 1 && *(uint32_u *)(v53 + 20) == *(uint32_u *)((void *)a3 + (v43 << 3) - 8)) goto continue_b79;
                        if (v43 < (int32_t)((uint32_t)sub_144eb6c10(a3) - 1) && *(uint32_u *)(v53 + 20) == *(uint32_u *)((void *)a3 + (v43 << 3) + 8)) goto continue_b79;
                        v54 = (struct s_1454699f0_46 *)sub_144eb7510(*(uint64_u *)(sub_144fe39f0(*(uint32_u *)(a1->f0x8_64 + 156)) + 120), 516);
                        if (v54 != NULL) {
                            if ((uint8_t)sub_1453f8e20(v54->f0x318_64) != 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v55 = v3->f0xe88_32;
                                if ((v55 >> ((uint32_t)v44->f0x2b_8 & 0x1f)) & 1) {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                        v56 = v55;
                                    } else {
                                        sub_1455db994();
                                        v56 = v3->f0xe88_32;
                                    }
                                    if ((!((v56 >> ((uint32_t)*(uint8_t *)(v53 + 43) & 0x1f)) & 1) | *(uint8_t *)&local_98[56]) != 0) goto continue_b79;
                                    goto L_b93;
                                }
                            }
                        }
                        if (*(uint8_t *)&local_98[56] != 0) goto continue_b79;
                    L_b93:
                        if ((uint8_t)sub_1435f1d30(*(uint64_u *)&local_98[80], *(uint32_u *)((void *)a3 + (v43 << 3) - 8), *(uint32_u *)(v53 + 20)) == 0) goto continue_b79;
                        v57 = *(uint32_u *)(a1->f0x8_64 + 156);
                        v58 = (struct s_140ec9d00_0 *)sub_1408a3b20(*(uint64_u *)(sub_144fe39f0(v57) + 120), 516);
                        if (v58 == NULL) {
                            v59 = (struct s_144a0adc0_0 *)sub_1408a3b20(*(uint64_u *)(sub_144fe39f0(v57) + 120), 518);
                            if (v59 != NULL) {
                                sub_144a0adc0(v59, *(uint64_u *)&local_98[72]);
                            }
                        } else {
                            sub_140ec9d00(v58, *(uint64_u *)&local_98[72]);
                        }
                        a1->f0x30_32 = 4;
                        return;
                    continue_b79:
                        v60 = v48 + 1;
                        v48 = v60;
                    } while (v48 < v44->f0x2c_8);
                continue_b95:
                    v41 = *(ptr_u *)&local_98[48];
                    if (v43 < (int32_t)a1->f0x34_32) {
                        v43 = v43 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_140ace510(*(uint32_u *)(a1->f0x8_64 + 156), v4) != 0) {
        a1->f0x30_32 = 1;
        return;
    }
    if ((uint8_t)sub_140acef40(a1, v4, a3) != 0) {
        a1->f0x30_32 = 5;
        return;
    }
    v61 = (struct s_1454699f0_40 *)sub_144eb3640(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v61 == NULL) {
        v62 = 2;
        a1->f0x30_32 = v62;
        return;
    }
    if ((int32_t)v4->f0x24_32 < 1) {
        v62 = 1;
        a1->f0x30_32 = v62;
        return;
    }
    v63 = 0;
    do {
        v64 = *(ptr_u *)((void *)v4 + (v63 << 3) + 40);
        if (v64 == NULL) goto continue_b102;
        v65 = (struct s_1454699f0_42 *)sub_144dd0bd0(v64->f0x10_32);
        if (v65 == NULL) {
            v62 = 2;
            a1->f0x30_32 = v62;
            return;
        }
        if ((void *)v65 == v41) {
            v66 = sub_1456ec760(a1, v41);
            v41 = *(ptr_u *)&local_98[48];
            if ((uint8_t)v66 == 0) goto continue_b102;
        }
        v67 = v65->f0x9c_32;
        if ((uint8_t)sub_144eb3a30(v61->f0x3e30_64, v61->f0x3e38_32, v67) != 0) goto continue_b102;
        if ((uint8_t)sub_144dc4120((void *)v61 + 0x3c04, v67, 8) == 0) {
            v62 = 2;
            a1->f0x30_32 = v62;
            return;
        }
    continue_b102:
        v63 = v63 + 1;
    } while (v63 < (int32_t)v4->f0x24_32);
    v62 = 1;
    a1->f0x30_32 = v62;
    return;
}
