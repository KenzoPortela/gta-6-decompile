#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14503cde0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180f00.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/141cc5230.h"
#include "unsorted/1445633f0.h"
#include "unsorted/144e73670.h"
#include "unsorted/14503d800.h"
#include "unsorted/145159970.h"
#include "unsorted/1456bed80.h"

int8_t sub_14503cde0(void *a1, struct s_14503ced0_2 *a2, uint64_t a3)
{
    struct s_14503cde0_32 *v1, *v3;
    void *v2;
    struct s_140180f00_0 *v4;
    uint64_t v5;
    uint32_t v6, v7;
    struct s_140180f00_1 *v8;
    uint64_t local_40;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)(v1->f0x20_64 + 16);
    sub_14515adb0(v2);
    v3 = *(ptr_u *)a1;
    v4 = *(ptr_u *)(v3->f0x20_64 + 48);
    if (v4 == NULL) {
        sub_14515ada0(v2);
        return 0;
    }
    if (v3->f0x28_32 == 2) {
        sub_14515ada0(v2);
        return 0;
    }
    local_40 = 0;
    if ((uint8_t)sub_14503ced0(v4, &local_40, a2, a3) != 0) {
        do {
            v5 = *(uint64_u *)a1 + 40;
            v6 = *(uint32_u *)v5;
            if (v6 == 0) {
                *(uint32_u *)v5 = 1;
                v7 = 1;
            } else {
                v7 = v6;
            }
            sub_14515ada0(v2);
            v8 = (struct s_140180f00_1 *)local_40;
            if (v8 == NULL) {
                return v7 == 1;
            }
            sub_140180f00(v4, v8, a2, __noarg);
            sub_14515adb0(v2);
        } while ((uint8_t)sub_14503ced0(v4, &local_40, a2, a3) != 0);
    }
    *(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 48) = 0;
    sub_14515ada0(v2);
    return 0;
}

int32_t sub_14503ced0(struct s_14503ced0_0 *a1, void *a2, struct s_14503ced0_2 *a3, uint64_t a4)
{
    uint64_t rbx;
    void *v1, *v6, *v13, *v14, *v15, *v17, *v18, *v23, *v25, *v28, *v32, *v36, *v37, *v42, *v43, *v45;
    uint8_t v2;
    uint64_t v3, v4, v5, v8, v11, v12, v16, v19, v20, v21, v22, v24, v26, v27, v29, v30, v31, v33, v34,
        v35, v38, v39, v40, v41, v44, v46, v48, v49, v51, v55;
    struct s_14503ced0_32 *v7;
    struct s_14503ced0_33 *v9;
    struct s_14503ced0_34 *v10;
    struct s_14503ced0_35 *v47, *v54;
    uint32_t v50;
    struct s_14503e5b0_0 *v52;
    struct s_14503e5c0_0 *v53;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = (void *)(a1->f0x78_64 + 16);
    sub_14515adb0(v1);
    *(uint64_u *)a2 = 0;
    v2 = a1->f0xa2_8;
    if ((v2 & 1) != 0) {
        sub_1456beea0(a1);
        sub_140186fb0(a1);
        *(ptr_u *)&local_58[8] = (void *)a1 + 128;
        *(ptr_u *)local_58 = (void *)&g_146632f30;
        *(ptr_u *)&local_58[16] = a3;
        v3 = (uint64_t)local_58;
        sub_1456bef00(v3);
        a1->f0xa1_8 = 0;
    } else {
        v4 = a1->f0x30_64;
        if (v4 != sub_144e73670()) {
            a1->f0xa0_8 = 1;
        }
        v5 = a1->f0xf8_64;
        if (v5 != 0) {
            v6 = (void *)a1->f0xf0_64;
            v7 = *(ptr_u *)v6;
            if (v7 != NULL && (a4 == 0 || v7->f0x48_64 <= a4)) {
                if (v5 != 1) {
                    memmove(v6, v6 + 8, (v5 << 3) - 8);
                    v8 = a1->f0xf8_64 - 1;
                } else {
                    v8 = 0;
                }
                a1->f0xf8_64 = v8;
                v9 = (struct s_14503ced0_33 *)v7->f0x10_64;
                for (; (uint64_t)v9 != (uint64_t)v7 + 8; v9 = v9->f0x8_64) {
                    v10 = (struct s_14503ced0_34 *)v9->f0x10_64;
                    if (v10 != NULL) {
                        v10->f0x28_64 = (uint64_t)v9;
                    }
                }
                v11 = a1->f0x110_64;
                if (v11 == 0) {
                    v12 = a1->f0x118_64;
                    v11 = 1;
                    v13 = (void *)a1 + 264;
                    v14 = (void *)a1 + 280;
                } else {
                    v12 = a1->f0x118_64;
                    v15 = (void *)a1->f0x108_64;
                    v16 = v11 - 1;
                    v17 = *(ptr_u *)(v15 + (v11 << 3) - 8);
                    if (((v12 >= v16) | (v12 >> 1 <= v16)) == 0) {
                        v18 = *(ptr_u *)&g_14abcc310;
                        local_60 = (uint64_t)v17;
                        local_70 = (uint64_t)v7;
                        local_78 = (uint64_t)&a1->f0x108_64;
                        local_68 = (uint64_t)&a1->f0x118_64;
                        v12 = (v11 + 6) & 0xfffffffffffffff8;
                        v19 = VCALL(v18, 11)(v18, v15, v12 << 3, v7);
                        v13 = (void *)local_78;
                        v17 = (void *)local_60;
                        v14 = (void *)local_68;
                        v7 = (struct s_14503ced0_32 *)local_70;
                        *(uint64_u *)v13 = v19;
                        *(uint64_u *)v14 = v12;
                    } else {
                        v14 = (void *)a1 + 280;
                        v13 = (void *)a1 + 264;
                    }
                    a1->f0x110_64 = v16;
                    v20 = a1->f0x128_64;
                    v21 = a1->f0x130_64;
                    v22 = v20 + 1;
                    if (v20 == -1) {
                        local_60 = (uint64_t)v17;
                        v23 = (void *)a1->f0x120_64;
                        if (((v21 >= v22) | (v21 >> 1 <= v22)) == 0) {
                            local_68 = (uint64_t)v14;
                            local_78 = (uint64_t)v13;
                            local_70 = (uint64_t)v7;
                            if (v23 == NULL) {
                                v24 = (uint64_t)local_58;
                                v25 = *(ptr_u *)&g_14abcc310;
                                v26 = 0;
                                v27 = 0;
                                goto L_b36;
                            }
                            v28 = *(ptr_u *)&g_14abcc310;
                            v29 = 0;
                            v27 = 0;
                            v30 = VCALL(v28, 11)(v28, v23, v29);
                            goto L_b37;
                        }
                        v17 = (void *)local_60;
                    } else if (v21 < v22) {
                        v23 = (void *)a1->f0x120_64;
                        local_60 = (uint64_t)v17;
                        local_68 = (uint64_t)v14;
                        local_78 = (uint64_t)v13;
                        local_70 = (uint64_t)v7;
                        v31 = (v22 >> 2) + v22;
                        if (v21 < v31) {
                            v27 = (v31 + 7) & 0xfffffffffffffff8;
                            v26 = v27 << 3;
                            if (v23 == NULL) {
                                v24 = (uint64_t)local_58;
                                v25 = *(ptr_u *)&g_14abcc310;
                                goto L_b36;
                            }
                            v32 = *(ptr_u *)&g_14abcc310;
                            v30 = VCALL(v32, 11)(v32, v23, v26);
                            goto L_b37;
                        }
                        v13 = (void *)local_78;
                        v14 = (void *)local_68;
                        v7 = (struct s_14503ced0_32 *)local_70;
                        v17 = (void *)local_60;
                    } else {
                        v23 = (void *)a1->f0x120_64;
                    }
                    a1->f0x128_64 = v22;
                    *(ptr_u *)(v23 + (v22 << 3) - 8) = v17;
                    goto L_b24;
                L_b36:
                    *(uint32_u *)v24 = 2;
                    v30 = VCALL(v25, 14)(v25, (void *)a1 + 288, v26, v24);
                L_b37:
                    v33 = local_60;
                    a1->f0x120_64 = v30;
                    a1->f0x130_64 = v27;
                    v34 = a1->f0x110_64;
                    a1->f0x128_64 = v22;
                    *(uint64_u *)(v30 + (v22 << 3) - 8) = v33;
                    v12 = a1->f0x118_64;
                    v11 = v34 + 1;
                    if (v34 == -1) {
                        v35 = *(uint64_u *)local_78;
                        if (((v12 >= v11) | (v12 >> 1 <= v11)) != 0) {
                            v11 = 0;
                            v7 = (struct s_14503ced0_32 *)local_70;
                            goto L_b26;
                        }
                        if (v35 != 0) {
                            v36 = *(ptr_u *)&g_14abcc310;
                            v35 = VCALL(v36, 11)(v36, v35, 0);
                        } else {
                            v37 = *(ptr_u *)&g_14abcc310;
                            v38 = local_78;
                            *(uint32_u *)local_58 = 2;
                            v35 = VCALL(v37, 14)(v37, v38, 0, local_58);
                        }
                        v39 = 0;
                        v11 = 0;
                        goto L_b51;
                    }
                    v13 = (void *)local_78;
                    v14 = (void *)local_68;
                    v7 = (struct s_14503ced0_32 *)local_70;
                }
            L_b24:
                if (v12 >= v11) {
                    v35 = *(uint64_u *)v13;
                    goto L_b26;
                }
                v35 = *(uint64_u *)v13;
                local_68 = (uint64_t)v14;
                local_70 = (uint64_t)v7;
                local_78 = (uint64_t)v13;
                v40 = (v11 >> 2) + v11;
                if (v12 >= v40) {
                    v7 = (struct s_14503ced0_32 *)local_70;
                    goto L_b26;
                }
                v39 = (v40 + 7) & 0xfffffffffffffff8;
                v41 = v39 << 3;
                if (v35 != 0) {
                    v42 = *(ptr_u *)&g_14abcc310;
                    v35 = VCALL(v42, 11)(v42, v35, v41);
                } else {
                    v43 = *(ptr_u *)&g_14abcc310;
                    v44 = local_78;
                    *(uint32_u *)local_58 = 2;
                    v35 = VCALL(v43, 14)(v43, v44, v41, local_58);
                }
            L_b51:
                v45 = (void *)local_68;
                *(uint64_u *)local_78 = v35;
                *(uint64_u *)v45 = v39;
                v7 = (struct s_14503ced0_32 *)local_70;
            L_b26:
                a1->f0x110_64 = v11;
                *(ptr_u *)(v35 + (v11 << 3) - 8) = v7;
                if (a3 == NULL) {
                    *(ptr_u *)&local_58[8] = (void *)a1 + 128;
                    *(ptr_u *)local_58 = (void *)&g_146632f30;
                    *(uint64_u *)&local_58[16] = 0;
                    v46 = (uint64_t)local_58;
                    sub_1456bef00(v46);
                    a1->f0xa1_8 = 0;
                    sub_14515ada0(v1);
                    return (rbx & 0xffffffffffffff00) | (~v2 & 1);
                }
                *(ptr_u *)a2 = v7;
                VCALL(a3, 1)(a3, a1, 1, v7);
                v47 = (void *)a1 + 128;
                *(ptr_u *)&local_58[8] = v47;
                *(ptr_u *)local_58 = (void *)&g_146632f30;
                *(ptr_u *)&local_58[16] = a3;
                v48 = a1->f0x88_64;
                if (v48 == 0) {
                    a1->f0xa1_8 = 0;
                    sub_14515ada0(v1);
                    return (rbx & 0xffffffffffffff00) | (~v2 & 1);
                }
                v49 = 0;
                v50 = 0;
                for (;;) {
                    v51 = v47->f0x0_64 + (v49 << 3);
                    v52 = *(ptr_u *)v51;
                    if (v52 == NULL) {
                        sub_1445633f0(v47, v49);
                    } else {
                        sub_14503e5b0(v52);
                        v53 = *(ptr_u *)v51;
                        if (v53 == NULL) {
                            v54 = *(ptr_u *)&local_58[8];
                            sub_1445633f0(v54, v49);
                        } else {
                            VCALL(local_58, 1)(local_58, v53);
                            v50 = v50 + 1 - (*(uint64_u *)(*(uint64_u *)&local_58[8] + 8) < v48);
                            sub_14503e5c0(v53);
                        }
                    }
                    v47 = *(ptr_u *)&local_58[8];
                    v49 = v50;
                    v48 = v47->f0x8_64;
                    if (v48 <= v49) {
                        a1->f0xa1_8 = 0;
                        sub_14515ada0(v1);
                        return (rbx & 0xffffffffffffff00) | (~v2 & 1);
                    }
                }
            }
        }
        if (a3 != NULL) {
            v55 = *(uint64_u *)(a3->f0x0_64 + 8);
            if (v55 != (uint64_t)class_146630f80__vf1) {
                ((fn_t)v55)(a3, a1, 0);
            } else {
                class_146630f80__vf1((struct class_146630f80 *)a3, a1);
            }
        }
    }
    sub_14515ada0(v1);
    return (rbx & 0xffffffffffffff00) | (~v2 & 1);
}

void class_146630f80__vf1(struct class_146630f80 *self, struct s_14503d480_1 *a2)
{
    if (a2->f0x98_64 != (uint64_t)self) {
        a2->f0x98_64 = (uint64_t)self;
        a2->f0xb0_64 = self->f0x20_64;
        a2->f0xb8_64 = (uint64_t)&self->f0x20_64;
        *(ptr_u *)(self->f0x20_64 + 8) = (void *)a2 + 176;
        self->f0x20_64 = (uint64_t)&a2->f0xb0_64;
    }
    return;
}
