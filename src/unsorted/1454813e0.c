#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454813e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140049600.h"
#include "unsorted/1403303f0.h"
#include "unsorted/140950df0.h"
#include "unsorted/145285440.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1454813e0(struct s_1454813e0_0 *a1, struct s_1454813e0_1 *a2)
{
    struct s_1454813e0_33 *v1;
    uint32_t v2, v3, v7, v13, v14, v15, v18, v19, v20, v25, v26, v28, v31, v32, v33, v34;
    void *v4, *v5, *v10, *v17, *v22, *v29;
    uint64_t v6, v11, v12, v16, v23, v24, v30;
    struct s_1454813e0_34 *v8;
    int32_t v9, v21;
    struct s_1454813e0_36 *v27;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(ptr_u *)&g_14a922f28;
    if (v1 != NULL) {
        v2 = a2->f0x0_32;
        if (v2 != 0) {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v3 = v1->f0x14_32;
                if (v3 == 0) goto L_b8;
                v4 = (void *)v1->f0x18_64;
                v5 = *(ptr_u *)&g_14ab83ec0;
                v6 = 0;
                for (;;) {
                    v7 = *(uint32_u *)(v4 + v6);
                    v8 = v5 + v7;
                    if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == v2) break;
                    v6 = v6 + 4;
                    if ((uint64_t)v3 << 2 == v6) goto L_b8;
                }
            } else {
                v9 = v1->f0x14_32 - 1;
                if (v9 < 0) goto L_b8;
                v10 = (void *)v1->f0x18_64;
                v5 = *(ptr_u *)&g_14ab83ec0;
                v11 = 0;
                v12 = (uint32_t)v9;
                for (;;) {
                    v13 = (uint32_t)(v11 + v12) >> 1;
                    v14 = *(uint32_u *)(v10 + ((uint64_t)v13 << 2));
                    v8 = v5 + v14;
                    v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v8 : (uint64_t)v14) + 32);
                    if (v15 == v2) break;
                    if (v15 > v2) {
                        v12 = v13 - 1;
                    } else {
                        v11 = v13 + 1;
                    }
                    if ((int32_t)v11 > (int32_t)v12) goto L_b8;
                }
            }
            if (v8 != NULL) {
                if (v8->f0x19_8 == 1) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v1 = *(ptr_u *)&g_14a922f28;
                        v5 = *(ptr_u *)&g_14ab83ec0;
                    }
                    sub_1452891d0(v8, a2);
                    v16 = 8;
                    do {
                        v17 = (void *)a2 + (v16 << 3);
                        v18 = *(uint32_u *)v17;
                        if (((v18 == 0) | (v1 == NULL)) != 0) goto continue_145481507;
                        if (v1->f0x20_8 == 0) {
                            v19 = v1->f0x14_32;
                        } else {
                            v20 = v1->f0x14_32;
                            if (v1->f0x21_8 == 1) {
                                v19 = v20;
                            } else {
                                v21 = v20 - 1;
                                if (v21 < 0) goto continue_145481507;
                                v22 = (void *)v1->f0x18_64;
                                v23 = 0;
                                v24 = (uint32_t)v21;
                                for (;;) {
                                    v25 = (uint32_t)(v23 + v24) >> 1;
                                    v26 = *(uint32_u *)(v22 + ((uint64_t)v25 << 2));
                                    v27 = v5 + v26;
                                    v28 = *(uint32_u *)((v26 != 0 ? (uint64_t)v27 : (uint64_t)v26) + 32);
                                    if (v28 == v18) goto L_b41;
                                    if (v28 > v18) {
                                        v24 = v25 - 1;
                                    } else {
                                        v23 = v25 + 1;
                                    }
                                    if ((int32_t)v23 > (int32_t)v24) goto continue_145481507;
                                }
                            }
                        }
                        if (v19 == 0) goto continue_145481507;
                        v29 = (void *)v1->f0x18_64;
                        v30 = 0;
                        for (;;) {
                            v31 = *(uint32_u *)(v29 + v30);
                            v27 = v5 + v31;
                            if (*(uint32_u *)((v31 != 0 ? (uint64_t)v27 : (uint64_t)v31) + 32) == v18) break;
                            v30 = v30 + 4;
                            if ((uint64_t)v19 << 2 == v30) goto continue_145481507;
                        }
                    L_b41:
                        if (v27 == NULL || v27->f0x19_8 != 1) goto continue_145481507;
                        v32 = *(uint32_u *)(v27->f0x10_64 + 12);
                        sub_140019da0(v32, &local_44);
                        if (local_44 != 0) {
                            sub_140019da0(v32, &local_48);
                            sub_140019da0(*(uint32_u *)(v8->f0x10_64 + 12), &local_4c);
                            if (local_48 != local_4c) goto continue_145481507;
                        }
                        sub_145481650(v27, &local_50, *(uint32_u *)(v17 + 4));
                        v33 = local_50;
                        a1->f0x0_64 = v33;
                        if (v33 != 0 && v33 != *(uint32_u *)&g_14a04ec18) {
                            return v33;
                        }
                    continue_145481507:
                        v16 = v16 - 1;
                    } while (v16 != -1);
                }
            }
        }
    }
L_b8:
    v34 = *(uint32_u *)&g_14a04ec18;
    a1->f0x0_32 = v34;
    a1->f0x4_8 = 0;
    return v34;
}

void sub_145481650(struct s_145481650_0 *a1, void *a2, uint32_t a3)
{
    struct s_145481650_32 *v1;
    struct s_145481650_33 *v2;
    void *v3, *v8, *v15, *v22;
    uint32_t v4, v5, v6, v11, v12, v14, v17, v18, v23, v24;
    int32_t v7;
    uint64_t v9, v10, v16;
    struct s_145481650_0 *v13;
    struct s_145481650_34 *v19;
    struct s_145481650_35 *v20;
    uint8_t v21;

    v1 = *(ptr_u *)&g_14a922f28;
    if (v1 == NULL) {
        v2 = (struct s_145481650_33 *)a1->f0x10_64;
    } else {
        v3 = *(ptr_u *)&g_14ab83ec0;
        for (;;) {
            v2 = (struct s_145481650_33 *)a1->f0x10_64;
            v4 = v2->f0x7c_32;
            if (v4 == 0) break;
            if (v1->f0x20_8 == 0) {
                v5 = v1->f0x14_32;
            } else {
                v6 = v1->f0x14_32;
                if (v1->f0x21_8 == 1) {
                    v5 = v6;
                } else {
                    v7 = v6 - 1;
                    if (v7 < 0) break;
                    v8 = (void *)v1->f0x18_64;
                    v9 = 0;
                    v10 = (uint32_t)v7;
                    for (;;) {
                        v11 = (uint32_t)(v9 + v10) >> 1;
                        v12 = *(uint32_u *)(v8 + ((uint64_t)v11 << 2));
                        v13 = v3 + v12;
                        v14 = *(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32);
                        if (v14 == v4) goto L_b26;
                        if (v14 > v4) {
                            v10 = v11 - 1;
                        } else {
                            v9 = v11 + 1;
                        }
                        if ((int32_t)v9 > (int32_t)v10) goto break_b15;
                    }
                }
            }
            if (v5 == 0) break;
            v15 = (void *)v1->f0x18_64;
            v16 = 0;
            for (;;) {
                v17 = *(uint32_u *)(v15 + v16);
                v13 = v3 + v17;
                if (*(uint32_u *)((v17 != 0 ? (uint64_t)v13 : (uint64_t)v17) + 32) == v4) break;
                v16 = v16 + 4;
                if ((uint64_t)v5 << 2 == v16) goto break_b15;
            }
        L_b26:
            if (v13 == NULL) break;
            if (v13->f0x19_8 == 0) break;
            a1 = v13;
        }
    }
break_b15:
    v18 = v2->f0x94_32;
    if (v18 != 0) {
        v19 = (struct s_145481650_34 *)a1->f0x28_64;
        if (v19 != NULL) {
            v20 = (struct s_145481650_35 *)v19->f0x10_64;
            v21 = *(uint8_t *)(v2->f0x98_64 + a3 % v18);
            if (v20->f0x14_32 >= v21) {
                v22 = (void *)(((uint64_t)v21 << 2) + v20->f0x18_64);
            } else {
                v22 = (void *)&g_14a04ec18;
            }
            *(uint32_u *)a2 = *(uint32_u *)v22;
            return;
        }
    }
    v23 = v2->f0x84_32;
    if (v23 == 0) {
        v24 = *(uint32_u *)&g_14a04ec18;
    } else {
        v24 = *(uint32_u *)(v2->f0x88_64 + ((uint64_t)(a3 % v23) << 2));
    }
    *(uint32_u *)a2 = v24;
    return;
}
