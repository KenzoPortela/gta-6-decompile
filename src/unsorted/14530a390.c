#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14530a390.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006a390.h"
#include "unsorted/1402af490.h"
#include "unsorted/140428a80.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1406492d0.h"
#include "unsorted/14085fbc0.h"
#include "unsorted/140e50f00.h"
#include "unsorted/143120c20.h"
#include "unsorted/1431217f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144f9f580.h"
#include "unsorted/14509a6e0.h"
#include "unsorted/14509a710.h"
#include "unsorted/145309ff0.h"

void sub_14530a390(struct class_1463cd620 *a1)
{
    uint64_t r15;
    void *rbx;
    void *r8;
    uint64_t r11;
    uint64_t v1, v7, v27, v28, v37, v38, v49;
    uint128_t v2, v29, v30, v31, v32, v33;
    bool v3, v23;
    void *v4, *v6, *v21;
    uint32_t v5, v11, v12, v15, v16, v26, v36, v41, v45;
    struct s_14530a390_33 *v8;
    struct s_14530a390_32 *v9;
    uint16_t v10, v14, v20, v24, v34, v40;
    struct s_14530a390_34 *v13;
    uint8_t v17, v18, v22, v42, v44;
    int16_t v19;
    struct s_14530a390_35 *v25;
    int64_t v35, v43;
    struct s_14530a390_36 *v39;
    struct s_14085fbc0_1 *v46;
    struct s_144eb5520_1 *v47;
    struct s_14085fbc0_3 *v48;
    uint8_t local_99;
    uint8_t local_98[16];
    uint128_t local_88;

    if ((int32_t)sub_144eb6c10((void *)a1 + 208) < 2) {
        a1->f0x298_32 = 4;
    } else {
        if (a1->f0x2a2_8 < 2) {
            if (sub_144eb7050((void *)a1 + 208, 0) != 0) {
                if (sub_144eb7050((void *)a1 + 208, 1) != 0) {
                    r8 = (void *)__clobbered_r8;
                    goto L_b2;
                }
            }
            sub_140e51440((void *)a1 + 208);
            a1->f0x298_32 = 6;
            sub_145309ff0(a1, 8); return;
        }
    L_b2:
        *(uint32_u *)&local_98[4] = 0;
        *(uint64_u *)&local_98[8] = 0;
        v1 = 0;
        v2 = 0x3f800000;
        do {
            v3 = v1 == 33;
            if (v3) {
                r8 = (void *)(((uint64_t)r8 & 0xffffffffffff0000) | 0xffff);
            } else {
                r8 = (void *)(uint64_t)*(uint16_u *)((void *)a1 + (v1 << 3) + 224);
            }
            v4 = (void *)a1 + (v1 << 3);
            v5 = *(uint32_u *)(v4 + 208);
            v6 = *(ptr_u *)&g_14a9e88c0;
            v7 = (uint16_t)v5;
            if ((uint16_t)v5 == 0xffff) {
                v8 = NULL;
            } else if ((uint16_t)v5 > 4799) {
                v8 = NULL;
            } else {
                v9 = *(ptr_u *)(v6 + (v7 << 3) + 3120);
                if (v9 == NULL) {
                    v8 = NULL;
                } else {
                    v10 = v9->f0x8_16;
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)(v9->f0x48_16 != 0));
                    if (v10 == 0) {
                        r11 = (uint32_t)(uint64_t)rbx;
                    } else {
                        r11 = (r11 & 0xffffffffffffff00) | 1;
                    }
                    v11 = v5 >> 16;
                    if (v11 >= v10) {
                        v8 = NULL;
                    } else if ((uint8_t)r11 == 0) {
                        v8 = NULL;
                    } else {
                        v8 = (struct s_14530a390_33 *)((uint64_t)v11 * 52 + v9->f0x0_64);
                    }
                }
            }
            v12 = *(uint32_u *)(v4 + 216);
            if ((uint16_t)v12 == 0xffff) goto continue_b12;
            if ((uint16_t)v12 > 4799) goto continue_b12;
            v13 = *(ptr_u *)(v6 + ((uint64_t)(uint16_t)v12 << 3) + 3120);
            if (v13 == NULL) goto continue_b12;
            v14 = v13->f0x8_16;
            v15 = (r15 & 0xffffffffffffff00) | (uint8_t)(v13->f0x48_16 != 0);
            if (v14 == 0) {
                rbx = (void *)(uint64_t)v15;
            } else {
                rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
            }
            v16 = v12 >> 16;
            if (v16 >= v14) {
                r11 = v14;
                r15 = v15;
                goto continue_b12;
            }
            if ((uint8_t)(uint64_t)rbx == 0) {
                r11 = v14;
                r15 = v15;
                goto continue_b12;
            }
            rbx = (void *)v13->f0x0_64;
            v17 = v8 != NULL;
            v18 = rbx != NULL;
            r15 = (r15 & 0xffffffffffffff00) | v18;
            if ((v17 & v18) == 0) {
                r8 = NULL;
            } else {
                r8 = (void *)(((uint64_t)r8 & 0xffffffffffffff00) | (uint8_t)((uint16_t)(uint64_t)r8 == 0xffff));
            }
            if ((uint8_t)(uint64_t)r8 == 0) {
                r11 = ((uint64_t)v14 & 0xffffffffffffff00) | v17;
                goto continue_b12;
            }
            if (!v3) {
                v19 = *(uint16_u *)(v4 + 220);
                if (v19 != -1) {
                    v20 = v13->f0x18_16;
                    if (v20 > (uint32_t)v19) {
                        v21 = (void *)v13->f0x10_64;
                        if (v21 != NULL) {
                            r8 = v21 + ((uint64_t)(uint32_t)v19 << 5) + 4;
                            sub_14509a710((void *)a1 + 208, (uint32_t)(v1 + 2), r8);
                            r11 = v20;
                            goto continue_b12;
                        }
                    }
                }
            }
            r15 = v1 + 2;
            rbx = rbx + (uint64_t)v16 * 52;
            v22 = a1->f0x2a6_8;
            v23 = (v22 & 8) != 0;
            if (v23 && *(uint8_t *)(rbx + 44) == 1) {
                a1->f0x2a6_8 = v22 | 0x40;
                sub_144f9f580((void *)a1 + 208, (uint32_t)r15);
                break;
            }
            v24 = *(uint16_u *)(v4 + 212);
            if ((int16_t)v24 >= 0) {
                if ((uint16_t)v5 > 4799) {
                    a1->f0x298_32 = 6;
                    sub_145309ff0(a1, 8); return;
                }
                v25 = *(ptr_u *)(v6 + (v7 << 3) + 3120);
                if (v25 == NULL || v25->f0x18_16 <= v24 || v25->f0x10_64 == 0) {
                    a1->f0x298_32 = 6;
                    sub_145309ff0(a1, 8); return;
                }
            }
            local_99 = 0;
            v26 = a1->f0x260_64;
            if ((int8_t)v26 < 0) {
                *(uint32_u *)local_98 = 0xffffffff;
                v27 = sub_140581910(a1, (uint32_t)r15, &local_99, local_98);
                if (!v3) {
                    if ((int16_t)v27 >= 0) {
                        sub_14509a710((void *)a1 + 208, (uint32_t)r15, local_98);
                        sub_14509a6e0((void *)a1 + 208, (uint32_t)(v1 + 1), (uint16_t)((uint16_t)v27 + *(uint16_u *)(rbx + 38)));
                        goto L_b47;
                    }
                }
                a1->f0x2a6_8 = a1->f0x2a6_8 | 0x40;
                break;
            }
            *(uint32_u *)local_98 = 0xffffffff;
            if (v23) {
                v28 = sub_143125310(a1, (uint32_t)r15, local_98);
            } else {
                if ((v26 >> 21) & 1) {
                    v29 = v_fsub32x4(*(uint128_t *)((void *)a1 + 528), *(uint128_u *)rbx);
                    *(uint64_u *)&local_98[8] = (v7 & 0xffffffffffffff00) | 1;
                    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = rsqrtps(v32);
                    v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
                }
                if ((v26 >> 13) & 1) {
                    if (v8->f0x2b_8 == 12 && *(uint8_t *)(rbx + 44) >= 3) {
                        *(uint32_u *)&local_98[4] = *(uint32_u *)&local_98[4] | (*(uint8_t *)(rbx + 43) != 12);
                    }
                }
                local_88 = v2;
                v28 = sub_14057eb70(a1, (uint32_t)r15, &local_99, *(uint32_u *)&local_98[4], (uint8_t)*(uint64_u *)&local_98[8] & 1, &local_88, local_98);
            }
            if (!v3) {
                sub_14509a710((void *)a1 + 208, (uint32_t)r15, local_98);
            }
            if ((int16_t)v28 < 0) {
                a1->f0x298_32 = 6;
                sub_145309ff0(a1, 8); return;
            }
            v34 = (uint16_t)v28 + *(uint16_u *)(rbx + 38);
            r15 = ((uint64_t)(uint32_t)v28 & 0xffffffffffff0000) | v34;
            sub_14509a6e0((void *)a1 + 208, (uint32_t)(v1 + 1), v34);
            if (v3) {
                v35 = 34;
                sub_14057eb50((void *)a1 + 208, v35, 0);
                r8 = (void *)__clobbered_r8;
                r11 = __clobbered_r11;
                goto continue_b12;
            }
        L_b47:
            v36 = *(uint32_u *)(v4 + 224);
            v37 = (uint64_t)v36 & 0xffff;
            if (v37 == 0xffff) {
                v38 = 0;
            } else if ((uint32_t)v37 > 4799) {
                v38 = 0;
            } else {
                v39 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v37 << 3) + 3120);
                if (v39 == NULL) {
                    v38 = 0;
                } else {
                    v40 = v39->f0x8_16;
                    v41 = v36 >> 16;
                    v42 = v39->f0x48_16 != 0;
                    if (v41 >= v40) {
                        v38 = 0;
                    } else if (((v40 != 0) | v42) == 0) {
                        v38 = 0;
                    } else {
                        v38 = (uint64_t)v41 * 52 + v39->f0x0_64;
                    }
                }
            }
            v43 = v1 + 1;
            if (v3) {
                sub_14057eb50((void *)a1 + 208, v43, 0);
                r8 = (void *)__clobbered_r8;
                r11 = __clobbered_r11;
            } else {
                if (v38 == 0) {
                    if ((a1->f0x261_8 & 0x40) == 0 || (int32_t)((uint32_t)v43 - a1->f0x2a2_8) < 2) {
                        sub_140e51440((void *)a1 + 208);
                        sub_145309ff0(a1, 8);
                        a1->f0x298_32 = 6;
                        return;
                    }
                    sub_144f9f580((void *)a1 + 208, v43);
                    if (a1->f0xd0_32 == a1->f0xe0_32) {
                        sub_143120c20((void *)a1 + 208);
                    }
                    sub_145309ff0(a1, 7);
                    break;
                }
                sub_14057eb50((void *)a1 + 208, v43, 0);
                r8 = (void *)__clobbered_r8;
                r11 = __clobbered_r11;
            }
        continue_b12:
            v1 = v1 + 1;
        } while (!v3);
        v44 = a1->f0x2a2_8;
        v45 = (uint64_t)v44 - 1;
        if ((uint8_t)v45 <= 32) {
            v46 = (struct s_14085fbc0_1 *)sub_144eb7050((void *)a1 + 208, v45);
            v47 = (struct s_144eb5520_1 *)sub_144eb7050((void *)a1 + 208, v44);
            v48 = (struct s_14085fbc0_3 *)sub_144eb7050((void *)a1 + 208, (uint32_t)v44 + 1);
            if (v46 != NULL && v47 != NULL && v48 != NULL) {
                v49 = sub_144eb5520(*(uint64_u *)&g_14a9e88c0, v47, v48);
                if ((uint8_t)sub_14085fbc0(a1, v46, v47, v48, v49, 0) == 0) {
                    a1->f0x2a6_8 = a1->f0x2a6_8 | 0x20;
                }
            }
        }
        a1->f0x280_32 = 0xffffffff;
        a1->f0x2a1_8 = 255;
        if ((uint8_t)sub_144eb5740(a1->f0xd0_16, a1->f0xd8_16) != 0) {
            if (a1->f0xd0_32 == a1->f0xe0_32) {
                sub_143120c20((void *)a1 + 208);
            }
            a1->f0x298_32 = 2;
            sub_145309ff0(a1, 7); return;
        }
        sub_140e51440((void *)a1 + 208);
        a1->f0x298_32 = 5;
    }
    sub_145309ff0(a1, 8); return;
}
