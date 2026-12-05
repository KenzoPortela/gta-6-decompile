#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413c3cd0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1403db0b0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/14053a0b0.h"
#include "unsorted/140661a20.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/140ce9900.h"
#include "unsorted/140cea7c0.h"
#include "unsorted/1437e1bb0.h"
#include "unsorted/144ef36c0.h"

int8_t sub_1413c3cd0(void)
{
    sub_1413c3ce0();
    return 1;
}

void sub_1413c3ce0(void)
{
    uint8_t v1;
    struct s_1413c3ce0_32 *v2;
    struct s_1413c3ce0_33 *v3;

    v1 = *(uint8_t *)&g_14ab5cdb1;
    sub_1403db0b0(&g_14ab43058);
    if (v1 == 1) {
        v2 = *(ptr_u *)&g_148002ec8;
        if (v2 != NULL) {
            for (;;) {
                sub_1413c3d90(v2);
                v2 = *(ptr_u *)&g_148002ec8;
                if (v2 == NULL) break;
                *(uint64_u *)&g_148002ec8 = v2->f0xbb8_64;
                v2->f0xbb8_64 = 0;
                v2->f0xbc1_8 = 0;
            }
        }
    }
    v3 = *(ptr_u *)&g_148002ed0;
    if (v3 != NULL) {
        for (;;) {
            sub_1413c3d90(v3);
            v3 = *(ptr_u *)&g_148002ed0;
            if (v3 == NULL) break;
            *(uint64_u *)&g_148002ed0 = v3->f0xbb8_64;
            v3->f0xbb8_64 = 0;
            v3->f0xbc1_8 = 0;
        }
    }
    sub_140522430(&g_14ab43058); return;
}

void sub_1413c3d90(struct s_1413c3d90_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v11, v14, v15, v30;
    void *v2, *v10, *v16, *v18, *v19, *v21, *v24, *v27, *v31, *v32, *v35, *v36;
    uint64_t v6, v7, v9, v12, v17, v22, v25, v28, v33, v34, v37, v38, v39;
    struct s_1413c3d90_32 *v13;
    uint8_t v20;
    struct s_1413c3d90_38 *v23;
    struct s_1413c3d90_36 *v26;
    struct s_1413c3d90_34 *v29;
    uint8_t local_58[8];
    uint8_t local_50[16];

    sub_1403db0b0(&g_14ab43058);
    v1 = a1->f0x998_32;
    v2 = (void *)a1->f0x9a0_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 5520 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 5520;
    v7 = (uint64_t)(v4 >> 4) * 5520 + (v4 & 0xf) * 344;
    if (v7 == v6) {
        v8 = v1;
    } else {
        *(ptr_u *)&local_50[8] = a1;
        v9 = v7 + 16;
        do {
            v10 = v2 + v9;
            v11 = *(uint32_u *)(v10 + 336);
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 != 0x1ffff) {
                v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                if (v13 != NULL) {
                    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                        v15 = v13->f0x30_32;
                        if ((v14 & v15) == v15) {
                            v16 = (void *)v13->f0x0_64;
                            if (v16 != NULL) {
                                v17 = (uint32_t)v12 * v13->f0x8_32;
                                *(uint32_u *)local_58 = *(uint32_u *)v10;
                                v18 = v16 + v17;
                                if ((uint8_t)sub_144ef4040(v18) == 0) {
                                    v19 = (void *)sub_1406663a0(*(uint32_u *)(v18 + 156));
                                    if (v19 != NULL) {
                                        sub_1437e1bb0(v19);
                                    }
                                    v20 = *(uint8_t *)(v18 + 48);
                                    if (v20 == 2) {
                                        sub_1402499a0(*(uint64_u *)&local_50[8], local_50, *(uint32_u *)local_58, 1, 0);
                                        v21 = *(ptr_u *)local_50;
                                        if (v21 != NULL) {
                                            *(ptr_u *)local_58 = v21;
                                            v22 = ((fn_t)*(uint64_u *)(*(uint64_u *)v21 + 48))(*(uint64_u *)local_58);
                                            v23 = *(ptr_u *)local_58;
                                            if ((uint32_t)v22 == 3) {
                                                v23->f0x100_8 = 1;
                                                sub_140cea7c0(v23, v18, *(uint32_u *)(v10 + 8), (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)(v10 + 12), 0);
                                            }
                                        }
                                    } else if (v20 == 4) {
                                        sub_1402499a0(*(uint64_u *)&local_50[8], local_50, *(uint32_u *)local_58, 1, 0);
                                        v24 = *(ptr_u *)local_50;
                                        if (v24 != NULL) {
                                            *(ptr_u *)local_58 = v24;
                                            v25 = ((fn_t)*(uint64_u *)(*(uint64_u *)v24 + 48))(*(uint64_u *)local_58);
                                            v26 = *(ptr_u *)local_58;
                                            if ((uint32_t)v25 == 4) {
                                                v26->f0x100_8 = 1;
                                                sub_1407cf8c0(v26, v18, *(uint32_u *)(v10 + 8), *(uint8_t *)(v10 + 12), 0);
                                            }
                                        }
                                    } else {
                                        if (v20 != 3) goto L_b29;
                                        sub_1402499a0(*(uint64_u *)&local_50[8], local_50, *(uint32_u *)local_58, 1, 0);
                                        v27 = *(ptr_u *)local_50;
                                        if (v27 != NULL) {
                                            *(ptr_u *)local_58 = v27;
                                            v28 = ((fn_t)*(uint64_u *)(*(uint64_u *)v27 + 48))(*(uint64_u *)local_58);
                                            v29 = *(ptr_u *)local_58;
                                            if ((uint32_t)v28 == 2) {
                                                v29->f0x100_8 = 1;
                                                sub_140ce9d70(v29, v18, *(uint32_u *)(v10 + 8), (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)(v10 + 12), 0);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b29:
            if (v4 == v3) {
                v30 = v3;
                goto continue_b37;
            }
            v30 = v4 + 1;
            for (;;) {
                if (v30 >= v3) {
                    if (v30 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v30 >> 4) * 5520 + (v30 & 0xf)))) goto continue_b37;
                v30 = v30 + 1;
            }
            v30 = v3;
        continue_b37:
            v9 = (uint64_t)(v30 >> 4) * 5520 + (v30 & 0xf) * 344 + 16;
            v4 = v30;
        } while (v9 != v6 + 16);
        a1 = *(ptr_u *)&local_50[8];
        v8 = a1->f0x998_32;
        v2 = (void *)a1->f0x9a0_64;
    }
    if (v8 == 0) {
        a1->f0x99c_32 = 0;
        sub_140522430(&g_14ab43058); return;
    }
    v31 = v2;
    v32 = v2;
    do {
        v33 = 0;
        v34 = 0;
        do {
            v35 = v31 + v33;
            if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b49;
            *(uint8_t *)v35 = 128;
            v36 = v31 + v34;
            v37 = *(uint64_u *)(v36 + 344);
            if (v37 != 0) {
                ((fn_t)v37)(((uint64_t)v32 + v34 + 263) & 0xfffffffffffffff0);
            }
            v38 = *(uint64_u *)(v36 + 240);
            if (v38 != 0) {
                ((fn_t)v38)(((uint64_t)v32 + v34 + 159) & 0xfffffffffffffff0);
            }
            v39 = *(uint64_u *)(v36 + 136);
            if (v39 != 0) {
                ((fn_t)v39)(((uint64_t)v32 + v34 + 55) & 0xfffffffffffffff0);
            }
        continue_b49:
            v33 = v33 + 1;
            v34 = v34 + 344;
        } while (v34 != 5504);
        v31 = v31 + 5520;
        v32 = v32 + 5520;
    } while ((uint64_t)v31 != (uint64_t)v8 * 5520 + (uint64_t)v2);
    a1->f0x99c_32 = 0;
    sub_140522430(&g_14ab43058); return;
}
