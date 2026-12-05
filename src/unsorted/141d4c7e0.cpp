#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d4c7e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008d40.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140048c30.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140313ef0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1406ae4d0.h"
#include "unsorted/140968410.h"
#include "unsorted/140fc21c0.h"
#include "unsorted/14165fa50.h"
#include "unsorted/14186e780.h"
#include "unsorted/141d8e470.h"
#include "unsorted/141fb2210.h"
#include "unsorted/142754990.h"
#include "unsorted/1428cb210.h"
#include "unsorted/14292b600.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"

int32_t class_146301540__vf4(uint64_t a1, struct s_141d4c7e0_1 *a2, struct s_141d4c7e0_2 *a3)
{
    struct class_1462fc810 *v1;
    uint64_t v2, v3, v6, v7;
    void *v4;
    uint32_t v5;
    uint32_t local_30;
    uint32_t local_2c;

    VCALL(a2, 1)(a2, &local_2c);
    if (local_2c == 0x4c59842) {
        sub_141d8e470();
        v1 = (struct class_1462fc810 *)sub_144f97130(280);
        if (v1 == NULL) {
            return 0;
        }
        ((struct class_1462fc810 *)(v1))->ctor();
        v2 = a2->f0x80_64;
        sub_1428cb210(v1, ((void *)((int8_t)a2->f0x8f_8 < 0 ? (uint64_t)&a2->f0x80_64 : (v2 == 0 ? (uint64_t)&g_14678d1bb : v2))), 1, ((uint64_t)(&g_1478f5e80)));
        v3 = a2->f0x70_64;
        if ((uint8_t)sub_141fb2210(v1, ((void *)((int8_t)a2->f0x7f_8 < 0 ? (uint64_t)&a2->f0x70_64 : (v3 == 0 ? (uint64_t)&g_14678d1bb : v3)))) != 0) {
            a3->f0x8_64 = (uint64_t)v1;
            return ((uint64_t)&local_2c & 0xffffffffffffff00) | 1;
        }
        v4 = (void *)(uint64_t)v1->vt;
    } else {
        VCALL(a2, 1)(a2, &local_30);
        if (local_30 != 0x177ce477) {
            v5 = (uint32_t)class_146301510__vf4(((uint64_t)((struct class_146301510 *)__noarg)), ((struct s_141d4c980_1 *)(a2)), a3);
            return v5;
        }
        v1 = (struct class_1462fc810 *)sub_144f97130(560);
        if (v1 == NULL) {
            return 0;
        }
        ((struct class_1463018f0 *)((struct class_1463018f0 *)v1))->ctor();
        v6 = a2->f0x80_64;
        sub_142932510(((struct class_1463018f0 *)(v1)), ((void *)((int8_t)a2->f0x8f_8 < 0 ? (uint64_t)&a2->f0x80_64 : (v6 == 0 ? (uint64_t)&g_14678d1bb : v6))));
        if ((uint8_t)sub_142932560(((struct class_1463018f0 *)(v1))) != 0) {
            v7 = a2->f0x70_64;
            if ((uint8_t)sub_141fb2210(v1, ((void *)((int8_t)a2->f0x7f_8 < 0 ? (uint64_t)&a2->f0x70_64 : (v7 != 0 ? v7 : (uint64_t)&g_14678d1bb)))) != 0) {
                a3->f0x8_64 = (uint64_t)v1;
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
        }
        v4 = (void *)(uint64_t)v1->vt;
    }
    ((fn_t)*(uint64_u *)v4)(v1, 1);
    return 0;
}

int32_t class_146301510__vf4(uint64_t a1, struct s_141d4c980_1 *a2, struct s_141d4c980_2 *a3)
{
    uint64_t rbp;
    int8_t v1, v16, v20, v32, v34, v53;
    uint64_t v2, v12, v13, v14, v19, v23, v27, v30, v33, v35, v37, v44, v45, v47, v50, v54, v58;
    struct class_146301d40 *v3, *v6, *v8, *v10;
    struct s_142932660_0 *v4, *v9, *v56, *v57, *v60;
    uint32_t v5, v11, v24, v28, v29, v38, v40, v43, v46, v48, v52;
    void *v7, *v15, *v18, *v26, *v39;
    bool v17;
    struct s_142932430_0 *v21;
    uint8_t v22, v42, v55, v59;
    struct s_14047eb00_1 *v25;
    struct s_14275aac0_1 *v31;
    struct s_14186e780_0 *v36;
    struct s_142754dc0_0 *v41;
    struct s_1403c9020_0 *v49;
    struct s_14275ad20_0 *v51;
    uint64_t local_b8;
    uint8_t local_b0;
    uint8_t local_a8;
    uint8_t local_99;
    uint8_t local_98[16];
    uint8_t local_88[24];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];

    if (a2 == NULL) {
        return 0;
    }
    VCALL(a2, 1)(a2, local_98);
    if (*(uint32_u *)local_98 != 0x9c58a181) {
        VCALL(a2, 1)(a2, local_98);
        if (*(uint32_u *)local_98 != 0x4a8a809) {
            VCALL(a2, 1)(a2, local_98);
            if (*(uint32_u *)local_98 == 0xc87b3ffd) {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
                v1 = a2->f0x9f_8;
                if ((v1 < 0 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a2->f0x98_16) == 0) {
                    v2 = 0;
                } else {
                    v2 = sub_140968480(sub_142932630(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 144)), ((struct s_140008d40_0 *)(local_98)), 1), 1);
                }
                v3 = (struct class_146301d40 *)sub_144f97130(280);
                if (v3 == NULL) {
                    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
                    return 0;
                }
                ((struct class_1462fc810 *)((struct class_1462fc810 *)v3))->ctor();
                v3->vt = ((struct class_146301d40_vtbl *)((void *)&g_146301d40));
                sub_1428cb210(((struct class_1462fc810 *)(v3)), sub_142932630(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 128)), ((struct s_140008d40_0 *)(local_98)), 1), 0, v2);
                v4 = (struct s_142932660_0 *)a2->f0x70_64;
                if ((uint8_t)sub_141fb2210(((struct class_1462fc810 *)(v3)), ((void *)((int8_t)a2->f0x7f_8 < 0 ? (uint64_t)&a2->f0x70_32 : (v4 != NULL ? (uint64_t)v4 : (uint64_t)&g_14678d1bb)))) == 0) {
                    sub_144d9c130(((uint64_t)(v3)));
                    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
                    return 0;
                }
                a3->f0x8_64 = (uint64_t)v3;
                sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
                return ((uint64_t)local_98 & 0xffffffffffffff00) | 1;
            }
            VCALL(a2, 1)(a2, local_98);
            if (*(uint32_u *)local_98 == 0xf0911813) {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
                v5 = a2->f0x90_32;
                sub_140fc21c0(local_88, sub_142932630(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 128)), ((struct s_140008d40_0 *)(local_98)), 1), 0);
                v6 = ((struct class_146301d40 *)(*(ptr_u *)local_88));
                if (v6 == NULL) {
                    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
                    return 0;
                }
                v7 = (void *)(uint64_t)v6->vt;
                local_a8 = 0;
                local_b0 = 1;
                local_b8 = 0;
                ((fn_t)*(uint64_u *)(((char *)(v7)) + 8))(v6, local_88, v5 == 1 ? v5 : (uint32_t)(v5 == 2) << 1, 0);
                v8 = ((struct class_146301d40 *)(*(ptr_u *)local_88));
                if (v8 == NULL) {
                    v6->vt->vf0(v6, 1);
                    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
                    return 0;
                }
                v9 = (struct s_142932660_0 *)a2->f0x70_64;
                if ((uint8_t)VCALL(v8, 119)(v8, (int8_t)a2->f0x7f_8 < 0 ? (uint64_t)&a2->f0x70_32 : (v9 != NULL ? (uint64_t)v9 : (uint64_t)&g_14678d1bb))   == 0) {
                    v8->vt->vf0(v8, 1);
                    v6->vt->vf0(v6, 1);
                    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
                    return 0;
                }
                v10 = (struct class_146301d40 *)a3->f0x0_64;
                if (v10 != v6) {
                    a3->f0x0_64 = (uint64_t)v6;
                    if (v10 != NULL) {
                        v10->vt->vf0(v10, 1);
                    }
                    v6 = NULL;
                }
                a3->f0x8_64 = (uint64_t)v8;
                if (a2->f0x95_8 == 1) {
                    a3->f0x10_64 = sub_142932660(((struct s_142932660_0 *)(((char *)((void *)a2)) + 112)), v8);
                }
                if (v6 == NULL) {
                    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
                    return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                }
                v6->vt->vf0(v6, 1);
                sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
                return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            }
            VCALL(a2, 1)(a2, local_98);
            if (*(uint32_u *)local_98 != 0x9fe814e7) {
                return 0;
            }
            if (*(uint64_u *)&g_1499aa6c0 == 0) {
                return 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v11 = a2->f0x8c_32;
            *(uint128_t *)local_98 = 0;
            if (v11 == 0) {
                v12 = 0;
            } else {
                v13 = (uint64_t)v11 << 4;
                v12 = sub_144d9c140(8, v13);
                *(uint64_u *)&local_98[8] = v12;
                *(uint32_u *)local_98 = v11;
                v14 = 0;
                do {
                    v15 = (void *)(v12 + v14);
                    if (v15 != NULL) {
                        sub_1401bd1f0(((struct s_140008d40_0 *)(v15)), 0, 0);
                    }
                    v14 = v14 + 16;
                } while (v13 != v14);
            }
            *(uint32_u *)&local_98[4] = v11;
            v16 = a2->f0xd7_8;
            v17 = v16 < 0;
            if ((v17 ? (uint32_t)(uint8_t)v16 & 0x7f : (uint32_t)a2->f0xd0_16) == 0) {
                v18 = NULL;
            } else {
                v19 = a2->f0xc8_64;
                v18 = (void *)(v17 ? (uint64_t)&a2->f0xc8_64 : (v19 != 0 ? v19 : (uint64_t)&g_14678d1bb));
            }
            local_99 = (a2->f0x108_8 & 7) | 0x18;
            v20 = a2->f0xa7_8;
            if ((v20 < 0 ? (uint32_t)(uint8_t)v20 & 0x7f : (uint32_t)a2->f0xa0_16) == 0) {
                if (a2->f0x8c_32 == 0) {
                    v21 = NULL;
                    v22 = 0;
                } else {
                    *(ptr_u *)&local_88[16] = v18;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
                    if (a2->f0x8c_32 != 0) {
                        rbp = 0;
                        v23 = 0;
                        v24 = 0;
                        do {
                            v25 = (struct s_14047eb00_1 *)sub_142932430(((struct s_140008d40_0 *)(a2->f0x90_64 + rbp)), ((struct s_140008d40_0 *)(local_88)), 1);
                            v26 = (void *)(v12 + rbp);
                            sub_14047eb00(((struct s_140008d40_0 *)(v26)), v25);
                            v27 = ((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0))->sub_14275aac0(((struct s_140008d40_0 *)(v26)));
                            v23 = v23 + 1;
                            rbp = rbp + 16;
                            v28 = v24 + (uint8_t)v27;
                            v29 = a2->f0x8c_32;
                            v24 = v28;
                        } while (v23 < v29);
                        if (v28 != v29) {
                            v30 = ((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0))->sub_14275abd0(((struct s_1405e78f0_34 *)(local_98)), &local_99, *(uint64_u *)&local_88[16]);
                            v12 = (uint32_t)v30;
                            sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
                            rbp = (rbp & 0xffffffffffffff00) | 1;
                            if ((uint8_t)v30 == 0) goto L_b70;
                            v21 = NULL;
                            v22 = 1;
                            goto L_b66;
                        }
                    }
                    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
                    v21 = NULL;
                    v22 = 0;
                }
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_50)), 0, 0);
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_60)), 0, 0);
                v31 = (struct s_14275aac0_1 *)sub_142932430(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 152)), ((struct s_140008d40_0 *)(local_88)), 0);
                v32 = a2->f0xb7_8;
                if ((v32 < 0 ? (uint32_t)(uint8_t)v32 & 0x7f : (uint32_t)a2->f0xb0_16) == 0) {
                    v33 = 0;
                } else {
                    v33 = ((uint64_t)(sub_142932630(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 168)), ((struct s_140008d40_0 *)(local_50)), 0)));
                }
                *(uint64_u *)local_70 = v33;
                v34 = a2->f0xc7_8;
                if ((v34 < 0 ? (uint32_t)(uint8_t)v34 & 0x7f : (uint32_t)a2->f0xc0_16) == 0) {
                    v35 = 0;
                } else {
                    v35 = ((uint64_t)(sub_142932630(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 184)), ((struct s_140008d40_0 *)(local_60)), 0)));
                }
                v36 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
                *(uint64_u *)&local_70[8] = v35;
                v37 = ((struct class_1462e7bc0 *)(v36))->sub_14275aac0(v31);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if ((uint8_t)v37 == 0) {
                    if ((uint8_t)((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0))->sub_14275ab10(v31, &local_99, ((uint64_t)(local_70)), ((uint64_t)(v18))) == 0) {
                        v12 = 0;
                        v21 = NULL;
                        v22 = 0;
                    } else {
                        v21 = ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 152));
                        v22 = 1;
                        v12 = (v12 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    v21 = NULL;
                    v22 = 0;
                    v12 = (v12 & 0xffffffffffffff00) | 1;
                }
                sub_1403c9020(((struct s_140008d40_0 *)(local_60)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
                if ((uint8_t)v12 == 0) goto L_b70;
            }
        L_b66:
            if (a2->f0x74_32 == 0) {
                v38 = a2->f0x7c_32;
                if (v38 != 0) {
                    v39 = (void *)a2->f0x80_64;
                    *(ptr_u *)&local_88[16] = v21;
                    v12 = 0;
                    v40 = 0;
                    for (;;) {
                        v41 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
                        *(uint32_u *)local_88 = *(uint32_u *)(((char *)(v39)) + v12);
                        v42 = (uint8_t)sub_142756d90(v41, a2->f0x70_32, local_88);
                        v43 = v40 + v42;
                        if (v42 == 0) break;
                        v44 = v12 + 4;
                        if (((uint64_t)v38 << 2) - 4 == v12) {
                            v12 = v44;
                            break;
                        }
                        v12 = v44;
                        v40 = v43;
                    }
                    v21 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_88[16]));
                    if (v43 == a2->f0x7c_32) goto L_b69;
                    if (v43 == 0) {
                        rbp = v43;
                        goto L_b89;
                    }
                    v12 = ((uint64_t)v43 << 2) - 4;
                    v45 = (uint64_t)v43 + 1;
                    do {
                        ((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0))->sub_142754a00(a2->f0x70_32, ((void *)(a2->f0x80_64 + v12)));
                        v45 = v45 - 1;
                        v12 = v12 - 4;
                    } while (v45 > 1);
                    rbp = v43;
                    goto L_b89;
                }
                v46 = a2->f0x70_32;
                if (v46 == 0) goto L_b89;
                v47 = ((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0))->sub_14275aef0(v46);
            } else {
                v47 = sub_142756d90(((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0)), a2->f0x70_32, ((char *)((void *)a2)) + 116);
            }
            if ((uint8_t)v47 != 0) {
            L_b69:
                a3->f0x18_8 = v22;
                a3->f0x10_64 = (uint64_t)a2;
                rbp = 0;
                goto L_b70;
            }
        L_b89:
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v22 != 0) {
                v48 = *(uint32_u *)&local_98[4];
                if (v48 != 0) {
                    v49 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_98[8]));
                    ((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0))->sub_14275aeb0(v48, v49);
                    v50 = ((uint64_t)v48 << 4) + (uint64_t)v49;
                    goto L_b72;
                }
                if (v21 == NULL) {
                    v49 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_98[8]));
                    goto L_b74;
                }
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
                v51 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
                ((struct class_1462e7bc0 *)(v51))->sub_14275acb0(((struct s_140008d40_0 *)(sub_142932430(v21, ((struct s_140008d40_0 *)(local_88)), 1))));
                sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
            }
        L_b70:
            v52 = *(uint32_u *)&local_98[4];
            v49 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_98[8]));
            if (v52 != 0) {
                v50 = ((uint64_t)v52 << 4) + (uint64_t)v49;
                do {
                L_b72:
                    sub_1403c9020(v49);
                    v49 = ((struct s_140008d40_0 *)(((char *)((void *)v49)) + 16));
                } while ((uint64_t)v49 != v50);
                v49 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_98[8]));
            }
        L_b74:
            *(uint32_u *)&local_98[4] = 0;
            if (v49 != NULL) {
                sub_144d9c130(((uint64_t)(v49)));
            }
            if ((uint8_t)rbp != 0) {
                return 0;
            }
            return (v12 & 0xffffffffffffff00) | 1;
        }
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
        v53 = a2->f0x9f_8;
        if ((v53 < 0 ? (uint32_t)(uint8_t)v53 & 0x7f : (uint32_t)a2->f0x98_16) == 0) {
            v54 = 0;
        } else {
            v54 = sub_140968480(sub_142932630(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 144)), ((struct s_140008d40_0 *)(local_98)), 1), 1);
        }
        v6 = (struct class_146301d40 *)sub_144f97130(280);
        if (v6 == NULL) {
            sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
            return 0;
        }
        ((struct class_1462fc810 *)((struct class_1462fc810 *)v6))->ctor();
        v55 = a2->f0xa0_8;
        sub_1428cb210(((struct class_1462fc810 *)(v6)), sub_142932630(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 128)), ((struct s_140008d40_0 *)(local_98)), 1), v55, v54);
        v56 = (struct s_142932660_0 *)a2->f0x70_64;
        if ((uint8_t)sub_141fb2210(((struct class_1462fc810 *)(v6)), ((void *)((int8_t)a2->f0x7f_8 < 0 ? (uint64_t)&a2->f0x70_32 : (v56 != NULL ? (uint64_t)v56 : (uint64_t)&g_14678d1bb)))) == 0) {
            v6->vt->vf0(v6, 1);
            sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
            return 0;
        }
        a3->f0x8_64 = (uint64_t)v6;
        if (a2->f0xa1_8 != 1) {
            sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
            return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        }
        v57 = ((struct s_142932660_0 *)(((char *)((void *)a2)) + 112));
    } else {
        v6 = (struct class_146301d40 *)sub_144f97130(280);
        if (v6 == NULL) {
            return 0;
        }
        ((struct class_1462fc810 *)((struct class_1462fc810 *)v6))->ctor();
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
        v58 = sub_142932600(a2->f0x92_8);
        v59 = a2->f0x90_8;
        sub_1428cb210(((struct class_1462fc810 *)(v6)), sub_142932630(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 128)), ((struct s_140008d40_0 *)(local_98)), 1), v59, v58);
        v60 = (struct s_142932660_0 *)a2->f0x70_64;
        if ((uint8_t)sub_141fb2210(((struct class_1462fc810 *)(v6)), ((void *)((int8_t)a2->f0x7f_8 < 0 ? (uint64_t)&a2->f0x70_32 : (v60 != NULL ? (uint64_t)v60 : (uint64_t)&g_14678d1bb)))) == 0) {
            v6->vt->vf0(v6, 1);
            sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
            return 0;
        }
        a3->f0x8_64 = (uint64_t)v6;
        if (a2->f0x91_8 != 1) {
            sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
            return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        }
        v57 = ((struct s_142932660_0 *)(((char *)((void *)a2)) + 112));
    }
    a3->f0x10_64 = sub_142932660(v57, v6);
    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
    return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
}
