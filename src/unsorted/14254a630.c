#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14254a630.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1437e7b80.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e3f020.h"
#include "unsorted/1450df9f0.h"
#include "unsorted/1455ad700.h"

void sub_14254a630(struct s_14254a630_0 *a1, struct s_14254a630_1 *a2)
{
    struct s_14254a630_32 *v1;
    uint32_t v2, v6, v7, v12, v14, v25;
    void *v3, *v5, *v9, *v10, *v13, *v19, *v20, *v21, *v30;
    uint64_t v4, v8, v15, v16, v17, v31, v32, v33, v34;
    struct s_14254a630_33 *v11, *v29;
    struct s_14254a630_34 *v18;
    uint8_t v22, v23, v24, v26, v27, v28;
    uint32_t local_44;

    v1 = (struct s_14254a630_32 *)sub_144e34680(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x40_8 != 1) {
        if (a1->f0x41_8 != 1) {
            a1->f0x40_16 = 0;
            return;
        }
        v2 = a1->f0x14_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x18_64;
            v4 = 0;
            do {
                v5 = v3 + v4;
                *(uint32_u *)(v5 + 24) = *(uint32_u *)(v5 + 28);
                v4 = v4 + 112;
            } while ((uint64_t)v2 * 112 != v4);
        }
    } else {
        v6 = a1->f0x14_32;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v8 = 0;
            v7 = v6;
            do {
                v9 = (void *)a1->f0x18_64;
                v10 = v9 + v8 * 112;
                if ((~*(uint32_u *)v10 & 0x3fffff) == 0) goto continue_b41;
                v11 = (struct s_14254a630_33 *)v1->f0x10_64;
                v12 = v11->f0xc_32;
                if (v12 != 0) {
                    v13 = (void *)v11->f0x10_64;
                    v14 = *(uint32_u *)(v10 + 16);
                    v15 = *(uint64_u *)(v10 + 8);
                    v16 = 0;
                    v17 = 0xffffffff;
                    for (;;) {
                        v18 = *(ptr_u *)(v13 + (v16 << 3));
                        if (v18 == NULL || v18->f0x88_64 != v15 || v18->f0x84_32 != v14) goto continue_b21;
                        if (((v18->f0x2c_8 & 0xf) != 4 || (v18->f0x2e_8 & 1) != 0 || v18->f0x2d_8 <= 239) && ((v18->f0x4c_8 & 0xf) != 4 || (v18->f0x4e_8 & 1) != 0 || v18->f0x4d_8 <= 239) && ((v18->f0x6c_8 & 0xf) != 4 || (v18->f0x6e_8 & 1) != 0 || v18->f0x6d_8 < 240)) goto continue_b21;
                        if ((uint32_t)v17 != -1) break;
                        v17 = (uint32_t)v16;
                    continue_b21:
                        v16 = v16 + 1;
                        if (v12 == v16) {
                            if ((uint32_t)v17 == -1) break;
                            v19 = *(ptr_u *)(v13 + ((uint64_t)(uint32_t)v17 << 3));
                            v20 = v19 + 46;
                            v21 = v20;
                            for (;;) {
                                if ((*(uint8_t *)v21 & 1) != 0) goto continue_b27;
                                if (*(uint8_t *)(v21 - 1) < 240) goto continue_b27;
                                v22 = *(uint8_t *)(v21 - 2) & 0xf;
                                v23 = v22;
                                if (v22 == 4) break;
                                v9 = (void *)(uint64_t)v23;
                            continue_b27:
                                v21 = v21 + 32;
                            }
                            if ((*(uint8_t *)v20 & 1) == 0) {
                                v24 = *(uint8_t *)(v19 + 45);
                                v23 = v24;
                                if (v24 >= 240 && (*(uint8_t *)(v19 + 44) & 0xf) == 4) {
                                    v25 = (int32_t)((uint32_t)v23 << 28) >> 28;
                                    goto L_b38;
                                }
                            }
                            if ((*(uint8_t *)(v19 + 78) & 1) == 0) {
                                v26 = *(uint8_t *)(v19 + 77);
                                v23 = v26;
                                if (v26 >= 240 && (*(uint8_t *)(v19 + 76) & 0xf) == 4) {
                                    v25 = (int32_t)((uint32_t)v23 << 28) >> 28;
                                    goto L_b38;
                                }
                            }
                            if ((*(uint8_t *)(v19 + 110) & 1) != 0) {
                                v25 = 0;
                            } else {
                                v27 = *(uint8_t *)(v19 + 109);
                                if (v27 < 240 || (*(uint8_t *)(v19 + 108) & 0xf) != 4) {
                                    v25 = 0;
                                } else {
                                    v28 = v27;
                                    v25 = (int32_t)((uint32_t)v28 << 28) >> 28;
                                }
                            }
                        L_b38:
                            *(uint32_u *)v10 = *(uint32_u *)(v21 - 6);
                            v29 = (struct s_14254a630_33 *)v1->f0x10_64;
                            sub_1437e7b80(v29->f0xc_32, v29->f0x10_64, &local_44, v17);
                            *(uint32_u *)(v10 + 4) = local_44;
                            *(uint32_u *)(v10 + 24) = v25;
                            v7 = a1->f0x14_32;
                            v9 = (void *)a1->f0x18_64;
                            break;
                        }
                    }
                }
                v30 = (void *)sub_144e3f020(v7, v9, (uint32_t)v8);
                if (v30 != NULL) {
                    v31 = VCALL(v30, 8)(v30, 0);
                    sub_1455ad700(a2, (uint32_t)v31, 0, 4);
                    sub_1455ad700(a2, (uint32_t)v31, 1, 8);
                    sub_1455ad700(a2, (uint32_t)v31, 2, 16);
                    sub_1455ad700(a2, (uint32_t)v31, 3, 32);
                    sub_1455ad700(a2, (uint32_t)v31, 6, 64);
                    sub_1455ad700(a2, (uint32_t)v31, 7, 128);
                    v32 = VCALL(v30, 8)(v30, 1, 7, 128);
                    sub_1455ad700(a2, (uint32_t)v32, 0, 4);
                    sub_1455ad700(a2, (uint32_t)v32, 1, 8);
                    sub_1455ad700(a2, (uint32_t)v32, 2, 16);
                    sub_1455ad700(a2, (uint32_t)v32, 3, 32);
                    sub_1455ad700(a2, (uint32_t)v32, 6, 64);
                    sub_1455ad700(a2, (uint32_t)v32, 7, 128);
                    v33 = VCALL(v30, 8)(v30, 2, 7, 128);
                    sub_1455ad700(a2, (uint32_t)v33, 0, 4);
                    sub_1455ad700(a2, (uint32_t)v33, 1, 8);
                    sub_1455ad700(a2, (uint32_t)v33, 2, 16);
                    sub_1455ad700(a2, (uint32_t)v33, 3, 32);
                    sub_1455ad700(a2, (uint32_t)v33, 6, 64);
                    sub_1455ad700(a2, (uint32_t)v33, 7, 128);
                    v34 = VCALL(v30, 8)(v30, 3, 7, 128);
                    sub_1455ad700(a2, (uint32_t)v34, 0, 4);
                    sub_1455ad700(a2, (uint32_t)v34, 1, 8);
                    sub_1455ad700(a2, (uint32_t)v34, 2, 16);
                    sub_1455ad700(a2, (uint32_t)v34, 3, 32);
                    sub_1455ad700(a2, (uint32_t)v34, 6, 64);
                    sub_1455ad700(a2, (uint32_t)v34, 7, 128);
                    v7 = a1->f0x14_32;
                }
            continue_b41:
                v8 = v8 + 1;
            } while (v8 < v7);
        }
        sub_1450dfa60(v7, a1->f0x18_64);
    }
    a1->f0x40_16 = 0;
    return;
}
