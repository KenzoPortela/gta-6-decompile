#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445dd790.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401a0620.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/1402bfcf0.h"
#include "unsorted/140307190.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405949b0.h"
#include "unsorted/14082afb0.h"
#include "unsorted/140a869e0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1411fe910.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/1445df7b0.h"
#include "unsorted/145282af0.h"
#include "unsorted/1453f0c50.h"
#include "unsorted/145b86540.h"

void sub_1445dd790(struct s_1445dd790_0 *a1, struct s_1445dd790_1 *a2, struct s_140a869e0_2 *a3, uint32_t a4)
{
    struct s_1445dd790_33 *v1;
    struct s_1445dd790_32 *v2;
    uint32_t v3, v8, v10, v16, v17, v22, v23, v25, v26, v28, v29, v30, v34, v35, v36;
    uint64_t v4, v6, v11, v13, v15, v20, v31, v33;
    struct s_1445dd790_41 *v5;
    struct s_1445dd790_43 *v7;
    void *v9, *v19, *v32;
    struct s_1445dd790_36 *v12;
    struct s_1445dd790_34 *v14;
    struct s_1445dd790_39 *v18;
    struct s_1445dd790_40 *v21;
    struct s_1445dd790_38 *v24;
    struct s_1445dd790_35 *v27;
    uint8_t local_1f8;
    uint8_t local_1e8[24];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint64_t local_190;
    uint32_t local_188;
    uint8_t local_180[264];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[40];

    sub_14082b120(&local_190, a2->f0x28_64, a4);
    sub_140a869e0(local_60, a2, a3);
    sub_1411fe910(&local_190, a2->f0x28_64, local_60);
    v1 = *(ptr_u *)local_190;
    *(ptr_u *)&local_50[32] = v1;
    v2 = (struct s_1445dd790_32 *)a2->f0x28_64;
    v3 = v1->f0x0_32 & 0x1f;
    if (v3 != 12) {
        if (v3 != 10) {
            if (v3 != 0) goto L_b2;
            v4 = 1010;
            goto L_b59;
        }
        v5 = (struct s_1445dd790_41 *)v1->f0x10_64;
        v6 = v5->f0x8_64 + 128;
    } else {
        v6 = v1->f0x10_64;
        v5 = NULL;
    }
    if (v6 == (uint64_t)v5) {
        v4 = 1009;
    L_b59:
        sub_1417f52e0(local_1c8, v4, *(uint64_u *)(v2->f0x10_64 + 536));
        sub_1445df7b0(v2, local_1c8);
        v7 = *(ptr_u *)&local_1c8[8];
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 == 0) {
        v9 = *(ptr_u *)&local_50[32];
        v10 = *(uint32_u *)v9 & 0x1f;
        if (v10 != 14) {
            if (v10 != 7) {
                *(uint64_u *)&local_1b8[8] = 0;
                *(uint128_t *)local_1c8 = 0;
                *(uint32_u *)local_1b8 = 0;
                sub_1405961f0(local_1c8, a1, v9, local_60, 0);
                if ((*(uint8_t *)local_1b8 & 0x1f) != 0) {
                    v11 = *(uint64_u *)local_1c8;
                    if (v11 != 2) {
                        if (((v11 < 2) & (uint8_t)v11) == 0) {
                            *(uint32_u *)local_1e8 = 0;
                            *(uint64_u *)&local_1e8[8] = 0;
                            if (((uint8_t)v11 & 1) == 0 && (*(uint32_u *)v11 & 0x740) == 768) {
                                v12 = *(ptr_u *)&local_50[32];
                                if (*(uint32_u *)(sub_1453f0c50(a1, v12->f0x0_32, v12->f0x10_64) + 144) == 23) {
                                    v13 = (uint64_t)&local_1f8;
                                    v14 = (struct s_1445dd790_34 *)a1->f0x10_64;
                                    v15 = 1034;
                                    goto L_b27;
                                }
                            }
                            sub_140596160(local_1c8, &local_1f8, a1, local_1e8, 0);
                            if (local_1f8 == 1) {
                                v16 = *(uint32_u *)local_1e8 & 0x1f;
                                v17 = v16 - 7;
                                if (v17 > 7) {
                                    if (v16 == 0) {
                                        v13 = (uint64_t)&local_1f8;
                                        v14 = (struct s_1445dd790_34 *)a1->f0x10_64;
                                        v15 = 1009;
                                        goto L_b27;
                                    }
                                } else {
                                    switch ((uint64_t)v17) {
                                    case 0: case 7:
                                        v13 = (uint64_t)&local_1f8;
                                        v14 = (struct s_1445dd790_34 *)a1->f0x10_64;
                                        v15 = 1064;
                                        goto L_b27;
                                    case 1: case 2: case 4: case 6:
                                        break;
                                    case 3:
                                        v18 = *(ptr_u *)&local_1e8[16];
                                        if (v18->f0x8_64 + 128 == (uint64_t)v18) {
                                            v13 = (uint64_t)&local_1f8;
                                            v14 = (struct s_1445dd790_34 *)a1->f0x10_64;
                                            v15 = 1009;
                                            goto L_b27;
                                        }
                                        break;
                                    case 5:
                                        v19 = *(ptr_u *)&local_1e8[16];
                                        if (v19 == NULL) {
                                            v13 = (uint64_t)&local_1f8;
                                            v14 = (struct s_1445dd790_34 *)a1->f0x10_64;
                                            v15 = 1009;
                                            goto L_b27;
                                        }
                                        if (local_188 < 9) {
                                            v20 = (uint64_t)local_180;
                                        } else {
                                            v20 = *(uint64_u *)&local_180[256];
                                        }
                                        VCALL(v19, 12)(v19, *(uint64_u *)&local_50[32], &local_188, v20, 0, 0);
                                        goto L_b32;
                                    default:
                                        __unreachable();
                                    }
                                }
                                sub_1417f52e0(&local_1f8, 1065, *(uint64_u *)(a1->f0x10_64 + 536));
                                sub_145b86540(a1, &local_1f8);
                                v13 = (uint64_t)&local_1f8;
                                goto L_b28;
                            L_b27:
                                sub_1417f52e0(v13, v15, v14->f0x218_64);
                                sub_1445df7b0(a1, v13);
                            L_b28:
                                v21 = *(ptr_u *)(v13 + 8);
                                v22 = v21->f0x18_32;
                                v21->f0x18_32 = v22 - 1;
                                if (v22 == 1) {
                                    sub_140d0a190(v21, __noarg);
                                }
                            }
                        L_b32:
                            v23 = *(uint32_u *)local_1e8;
                            if ((v23 & 0x1e) < 10) goto L_b36;
                            if ((v23 >> 9) & 1) {
                                sub_141a1bbd0(local_1e8);
                                goto L_b36;
                            }
                            sub_145282af0(local_1e8);
                            goto L_b36;
                        }
                    }
                }
                sub_1417f52e0(local_1e8, 1069, *(uint64_u *)(a1->f0x10_64 + 536));
                sub_145b86540(a1, local_1e8);
                v24 = *(ptr_u *)&local_1e8[8];
                v25 = v24->f0x18_32;
                v24->f0x18_32 = v25 - 1;
                if (v25 == 1) {
                    sub_140d0a190(v24, __noarg);
                }
            L_b36:
                v26 = *(uint32_u *)local_1b8;
                if ((v26 & 0x1e) < 10) goto L_b40;
                if ((v26 >> 9) & 1) {
                    sub_141a1bbd0(local_1b8);
                    goto L_b40;
                }
                sub_145282af0(local_1b8);
                goto L_b40;
            }
        }
        sub_1417f52e0(local_1c8, 1064, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_1c8);
        v27 = *(ptr_u *)&local_1c8[8];
        v28 = v27->f0x18_32;
        v27->f0x18_32 = v28 - 1;
        if (v28 == 1) {
            sub_140d0a190(v27, __noarg);
        }
    }
L_b40:
    v29 = *(uint32_u *)local_50;
    if ((v29 & 0x1e) >= 10) {
        if ((v29 >> 9) & 1) {
            sub_141a1bbd0(local_50);
        } else {
            sub_145282af0(local_50);
        }
    }
    sub_140a86af0(local_58);
    v30 = local_188;
    v31 = *(uint64_u *)&local_180[256];
    if (v30 == 0) {
        v32 = *(ptr_u *)&g_14abcc310;
        VCALL(v32, 12)(v32, v31);
        return;
    }
    v33 = v30 < 9 ? (uint64_t)local_180 : v31;
    v34 = 0;
    do {
        v35 = *(uint32_u *)v33;
        if ((v35 & 0x1e) <= 9) goto continue_b51;
        if ((v35 >> 9) & 1) {
            sub_141a1bbd0(v33);
        } else {
            sub_145282af0(v33);
        }
    continue_b51:
        *(uint8_t *)v33 = *(uint8_t *)v33 & 0xe0;
        v36 = v34 + 1;
        v33 = v33 + 32;
        v34 = v36;
    } while (v34 < local_188);
    v31 = *(uint64_u *)&local_180[256];
    v32 = *(ptr_u *)&g_14abcc310;
    VCALL(v32, 12)(v32, v31);
    return;
}
