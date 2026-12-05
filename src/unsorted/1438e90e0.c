#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438e90e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140088fc0.h"
#include "unsorted/1400fc330.h"
#include "unsorted/14010a630.h"
#include "unsorted/14012c050.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401c0010.h"
#include "unsorted/14032bdc0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e525d0.h"
#include "unsorted/144ee3000.h"
#include "unsorted/1454e3ba0.h"

void sub_1438e90e0(void *a1, struct s_1438e90e0_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_1438e90e0_32 *v1;
    uint8_t v2, v5;
    int64_t v3;
    struct s_14010a630_0 *v4;
    struct s_1438e90e0_33 *v6;
    void *v7, *v28, *v29, *v38;
    struct s_1438e90e0_35 *v8;
    int16_t v9, v11;
    uint32_t v10, v13, v15, v23, v24, v27, v30, v41, v43, v44, v48, v50, v51;
    uint64_t v12, v14, v17, v18, v19, v22, v25, v35, v36, v37, v49;
    struct s_1438e90e0_36 *v16;
    uint16_t v20, v21, v33, v34, v39, v40, v46, v47;
    struct s_1438e90e0_39 *v26;
    struct s_1438e90e0_40 *v31;
    struct s_1438e90e0_41 *v32, *v42;
    struct s_1438e90e0_44 *v45;
    uint8_t local_c8[47];
    uint8_t local_99[9];
    uint8_t local_90[24];
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_64;
    uint8_t local_60[32];
    uint8_t stack_arg_0[8];

    *(uint8_t *)local_99 = a4;
    v1 = (struct s_1438e90e0_32 *)a2->f0x38_64;
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0xffffffff00000000;
        return;
    }
    v2 = a3 != 0;
    if (((a3 != -1) & (v2 | (uint8_t)a4)) == 0) {
        *(uint64_u *)a1 = 0xffffffff00000000;
        return;
    }
    *(ptr_u *)&local_90[8] = a1;
    v3 = (uint32_t)a4;
    *(uint64_u *)&local_90[16] = 2;
    *(ptr_u *)&local_99[1] = a2;
    *(ptr_u *)local_60 = stack_arg_0;
    *(ptr_u *)&local_60[8] = local_90;
    *(uint64_u *)local_90 = 0xffffffff00000000;
    *(ptr_u *)&local_60[16] = &local_64;
    local_64 = 0;
    *(ptr_u *)&local_60[24] = local_99;
    v4 = (struct s_14010a630_0 *)sub_144e258f0(a2);
    if (v4 != NULL) {
        v5 = ((uint8_t)a4 ^ 1) | v2;
        if (v5 == 0) {
            v6 = *(ptr_u *)&local_99[1];
            if (v6->f0x30_8 != 2) {
                *(uint64_u *)*(uint64_u *)&local_90[8] = 0xffffffff00000000;
                return;
            }
            v7 = *(ptr_u *)(v6->f0x20_64 + 248);
            v8 = *(ptr_u *)v7;
            v9 = v8->f0x0_16;
            if (v9 == -1) {
                v10 = 0;
            } else {
                *(uint32_u *)&local_90[20] = 1;
                local_78 = v9;
                v8 = *(ptr_u *)v7;
                v10 = 1;
            }
            v11 = v8->f0xbe_16;
            if (v11 == -1) goto L_b13;
            v12 = (uint32_t)v11;
        } else {
            v12 = sub_14010a630(v4, a3);
            v10 = *(uint32_u *)&local_90[20];
        }
        v13 = v10 + 1;
        *(uint32_u *)&local_90[20] = v13;
        *(uint32_u *)(local_c8 + ((uint64_t)v10 << 2) + 80) = v12;
        v10 = v13;
    L_b13:
        if (v10 == 0) {
            v3 = ((uint64_t)v3 & 0xffffffffffffff00) | v5;
        } else {
            v14 = (uint64_t)&local_78;
            do {
                v15 = *(uint32_u *)v14;
                v16 = (struct s_1438e90e0_36 *)sub_144e25c30(v4, v15);
                if (v16 == NULL) {
                    v3 = v15;
                    goto L_b26;
                }
                v17 = sub_144ee3c10(v16, v15);
                if ((uint16_t)v17 == 0xffff) {
                    v3 = v15;
                    goto L_b26;
                }
                v18 = (uint32_t)sub_1454e3ba0(v16->f0x170_64, (uint16_t)v17) << 2;
                v19 = (int64_t)(int16_t)v17 * 112 + *(uint64_u *)(v16->f0x1a8_64 + 32);
                v20 = *(uint16_u *)(v19 + ((int64_t)*(int32_u *)(g_1466c7130 + v18) << 1) + 26);
                v21 = *(uint16_u *)(v19 + ((int64_t)*(int32_u *)(g_146161460 + v18) << 1) + 26);
                if (v20 >= v21) {
                    v22 = v20;
                } else {
                    v22 = v20;
                    for (;;) {
                        if ((uint16_t)VCALL(v16, 129)(v16, (uint32_t)v22)   != 0xffff) break;
                        v23 = (uint32_t)v22 + 1;
                        if (v21 == (uint16_t)v23) {
                            v3 = v21;
                            goto L_b26;
                        }
                        v22 = v23;
                    }
                }
                if ((uint16_t)v22 >= v21) {
                    v3 = v21;
                    goto L_b26;
                }
                for (;;) {
                    sub_14032bdc0(v16->f0x10_32, &local_70, (uint16_t)v22);
                    sub_1438e94f0(local_60, local_70);
                    do {
                        v24 = v22 + 1;
                        if ((uint16_t)v24 >= v21) {
                            v3 = v21;
                            goto L_b26;
                        }
                        v25 = VCALL(v16, 129)(v16, v24);
                        v22 = (uint32_t)v22 + 1;
                    } while ((uint16_t)v25 == 0xffff);
                }
            L_b26:
                v14 = v14 + 4;
            } while (v14 != (uint64_t)local_c8 + ((uint64_t)v10 << 2) + 80);
        }
    }
    if (*(uint8_t *)local_99 != 0 || *(uint32_u *)local_90 != 0) {
        *(uint64_u *)*(uint64_u *)&local_90[8] = *(uint64_u *)local_90;
        return;
    }
    v26 = (struct s_1438e90e0_39 *)sub_144e525d0(*(uint32_u *)(*(uint64_u *)&local_99[1] + 156));
    if (v26 != NULL) {
        if (v26->f0x92_8 == 1) {
            v27 = v26->f0x1c_32;
            if (v27 != 0) {
                v28 = (void *)v26->f0x20_64;
                v29 = v28 + ((uint64_t)v27 << 3);
                *(ptr_u *)&local_99[1] = v29;
                v30 = 0;
                do {
                    v31 = *(ptr_u *)v28;
                    v32 = (struct s_1438e90e0_41 *)v31->f0x0_64;
                    if (v32 != NULL) {
                        if (v32->f0x10_32 != 0) {
                            v33 = v31->f0x22_16;
                            v34 = v31->f0x20_16;
                            if (v33 == v34) goto continue_b47;
                            v3 = v31->f0x8_64;
                            v35 = (uint32_t)((uint64_t)v34 * 5) << 4;
                            v36 = *(uint64_u *)(v31->f0x10_64 + 32) + v35 + 72;
                            v37 = 0;
                            do {
                                v38 = (void *)(v36 + v37);
                                v39 = *(uint16_u *)(v38 - 4);
                                if (v39 == 0xffff || v39 >= *(uint16_u *)(v3 + 154) || *(uint64_u *)(v3 + 136) == 0 || *(uint32_u *)(v38 - 44) != a3) goto continue_b45;
                                if (*(uint8_t *)v38 != 1) {
                                    v40 = 0xffff;
                                    v41 = 0;
                                } else {
                                    v40 = *(uint16_u *)(v38 - 6);
                                    v42 = (struct s_1438e90e0_41 *)v31->f0x0_64;
                                    if (v42 == NULL) {
                                        v41 = 0;
                                    } else {
                                        v43 = v42->f0x10_32;
                                        v41 = v43 + (v43 == 0);
                                    }
                                }
                                sub_1438e94f0(local_60, v41 | ((uint64_t)v40 << 32) | 0xffff000000000000);
                                v35 = __clobbered_rcx;
                            continue_b45:
                                v37 = v37 + 80;
                            } while ((uint64_t)((uint32_t)(uint16_t)(v33 - v34) << 4) * 5 != v37);
                            v44 = *(uint32_u *)local_90;
                            if (v44 == 0) {
                                v29 = *(ptr_u *)&local_99[1];
                                v30 = v44;
                                goto continue_b47;
                            }
                            *(uint64_u *)*(uint64_u *)&local_90[8] = *(uint64_u *)local_90;
                            return;
                        }
                    }
                    if (v30 != 0) {
                        *(uint64_u *)*(uint64_u *)&local_90[8] = *(uint64_u *)local_90;
                        return;
                    }
                    break;
                continue_b47:
                    v28 = v28 + 8;
                } while (v28 != v29);
            }
        }
    }
    v45 = *(ptr_u *)(v1->f0x8_64 + 32);
    if (v45->f0x10_8 != 6) {
        v46 = 1;
    } else {
        v47 = v45->f0x9a_16;
        if (v47 == 0) {
            *(uint64_u *)*(uint64_u *)&local_90[8] = *(uint64_u *)local_90;
            return;
        }
        v46 = v47;
    }
    v48 = 0;
    do {
        v49 = sub_1401c0010(v1, (uint16_t)v48);
        v50 = v1->f0x10_32;
        sub_1438e94f0(local_60, (v50 + (v50 == 0)) | ((uint64_t)(uint16_t)v49 << 32) | 0xffff000000000000);
        v51 = v48 + 1;
        v48 = v51;
    } while (v46 != (uint16_t)v48);
    *(uint64_u *)*(uint64_u *)&local_90[8] = *(uint64_u *)local_90;
    return;
}

uint64_t sub_1438e94f0(struct s_1438e94f0_0 *a1, uint64_t a2)
{
    uint64_t v1, v6;
    void *v2, *v3, *v10;
    struct s_1438e94f0_35 *v4;
    bool v5, v8;
    uint32_t v7, v11, v12;
    float v9;
    struct s_1438e94f0_40 *v13;

    v1 = (uint32_t)(uint16_t)a2 << 4;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = v2 + v1;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a2 >> 16)) {
        return (uint64_t)v2;
    }
    v2 = *(ptr_u *)v3;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(ptr_u *)(*(uint64_u *)(v2 + 8) + 32);
    if (v4 == NULL) {
        return (uint64_t)v2;
    }
    v5 = (uint16_t)(a2 >> 32) == 0xfffe;
    if (!v5 && v4->f0x10_8 == 6) {
        v2 = (void *)sub_1403dc2f0(v2, (uint16_t)(uint32_t)(a2 >> 32));
        if ((uint16_t)(uint64_t)v2 == 0xffff || (uint16_t)(uint64_t)v2 >= v4->f0x9a_16) {
            return (uint64_t)v2;
        }
        v2 = (void *)(uint64_t)(uint16_t)(uint64_t)v2;
        v4 = *(ptr_u *)(v4->f0x70_64 + ((uint64_t)v2 << 3));
        if (v4 == NULL) {
            return (uint64_t)v2;
        }
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(a2 >> 16)) {
            v7 = 0xffff;
            goto L_b13;
        }
        v2 = *(ptr_u *)v6;
    }
    v8 = v2 == NULL;
    if ((v5 | v8) == 0) {
        v7 = (uint16_t)sub_1403dc2f0(v2, (uint16_t)(uint32_t)(a2 >> 32));
    } else {
        v7 = (uint32_t)v8 | 0xfffe;
    }
L_b13:
    if (*(uint32_u *)a1->f0x0_64 != v7) {
        v2 = (void *)a1->f0x18_64;
        if (*(uint8_t *)v2 != 1) {
            v9 = as_f32(v4->f0x14_32);
            v2 = (void *)a1->f0x10_64;
            if ((uint32_t)a2 == 0) goto L_b26;
        } else {
            if (v4->f0x10_8 != 5) {
                return (uint64_t)v2;
            }
            v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v10 = v2 + v1;
            if (*(uint16_u *)(v10 + 8) != (uint16_t)(a2 >> 16)) {
                return (uint64_t)v2;
            }
            v2 = *(ptr_u *)v10;
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
            v11 = *(uint64_u *)(v2 + 256);
            if (v5) {
                v12 = 0xffffffff;
            } else {
                v13 = *(ptr_u *)(*(uint64_u *)(v2 + 8) + 32);
                if (v13->f0x10_8 != 6) {
                    v12 = 0xffffffff;
                } else if (v13->f0x88_64 == 0) {
                    v12 = 0xffffffff;
                } else {
                    v2 = (void *)sub_1403dc2f0(v2, (uint16_t)(uint32_t)(a2 >> 32));
                    if ((uint16_t)(uint64_t)v2 == 0xffff) {
                        v12 = 0;
                    } else {
                        v2 = (void *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v2 << 4);
                        v12 = *(uint64_u *)(v2 + v13->f0x88_64 + 8);
                    }
                }
            }
            if (!(((v11 & v12) >> 16) & 1)) {
                return (uint64_t)v2;
            }
            v9 = as_f32(v4->f0x14_32);
            v2 = (void *)a1->f0x10_64;
        }
        if (!(v9 > *(float_u *)v2)) {
            return (uint64_t)v2;
        }
    L_b26:
        *(float_u *)v2 = v9;
        v2 = (void *)a1->f0x8_64;
        *(uint64_u *)v2 = a2;
    } else {
        *(uint64_u *)a1->f0x8_64 = a2;
        v2 = (void *)a1->f0x10_64;
        *(uint32_u *)v2 = 0x4cbebc20;
    }
    return (uint64_t)v2;
}
