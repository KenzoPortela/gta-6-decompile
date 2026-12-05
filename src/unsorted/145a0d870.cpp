#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0d870.h"
#include "unsorted/140001000.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c7d20.h"
#include "unsorted/14049c1f0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/1408050b0.h"
#include "unsorted/14089a6e0.h"
#include "unsorted/1409c31d0.h"
#include "unsorted/1410f2620.h"
#include "unsorted/14154dae0.h"
#include "unsorted/14165d6a0.h"
#include "unsorted/141bd6fd0.h"
#include "unsorted/142c12900.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144f97130.h"

void sub_145a0d870(struct s_145a0d870_0 *a1, uint32_t a2, struct s_145a0d870_2 *a3, uint8_t a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v11;
    uint8_t v3, v8, v19;
    struct s_145a0d870_32 *v4;
    struct s_145a0d870_33 *v5;
    uint64_t v6, v7, v9, v13;
    struct s_145a0d870_35 *v10;
    void *v12, *v14;
    struct s_145a0d870_36 *v15;
    struct s_145a0d870_37 *v16;
    struct class_14647d5e0 *v17;
    struct class_14647d580 *v18;
    uint128_t v20;
    struct s_145a0d870_34 *v21;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    local_68 = (uint64_t)a3;
    if ((a4 | v3) != 1) {
        return;
    }
    v4 = (struct s_145a0d870_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_145a0d870_33 *)v4->f0x6e68_64;
    if (v5 != NULL) {
        if (a4 != 0) {
            v6 = sub_1406d3bd0(v5->f0x30_32, 0x1427ca27);
            v7 = (uint32_t)v6;
            sub_14049c360(v5, 0x1427ca27);
            if (v3 == 0) {
                if ((uint8_t)v6 == 0) {
                    return;
                }
                v7 = (v7 & 0xffffffffffffff00) | 1;
                v8 = 0;
                goto L_b16;
            }
        } else {
            if (v3 == 0) {
                return;
            }
            v7 = 0;
        }
        v9 = sub_1409c4860(v5->f0x44_32, ((void *)(v5->f0x48_64)), 0x1a34c285);
        sub_14089ac80(v5, 0xdcda302);
        v8 = ((uint8_t)v7 ^ 1) | (uint8_t)v9;
        if ((uint8_t)v7 == 0 && (uint8_t)v9 == 0) goto L_b8;
    L_b16:
        v10 = (struct s_145a0d870_35 *)v4->f0x6e70_64;
        if (v10 != NULL) {
            v11 = v10->f0x14_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x18_64;
                local_60 = (uint64_t)v12;
                v13 = 0;
                for (;;) {
                    v14 = (void *)sub_141bd6fd0(((struct s_141bd6fd0_0 *)(*(uint64_u *)(((char *)(v12)) + v13))));
                    if (v14 != NULL) break;
                    v13 = v13 + 8;
                    if ((uint64_t)v11 << 3 == v13) goto L_b8;
                }
                if ((uint8_t)v7 == 0) {
                    v15 = NULL;
                } else {
                    v15 = (struct s_145a0d870_36 *)sub_144f97130(48);
                    sub_140805b00(v15);
                    v15->f0x0_32 = v2;
                }
                if (v8 == 0) {
                    v16 = NULL;
                } else {
                    v16 = (struct s_145a0d870_37 *)sub_144f97130(48);
                    sub_140805b00(v16);
                    v16->f0x0_32 = v2;
                }
                if ((((uint8_t)v7 ^ 1) | (v15 == NULL)) == 0) {
                    if (v1 == 0) {
                        sub_1403c7d20(v14, v15, 1, 0);
                    } else {
                        v17 = (struct class_14647d5e0 *)sub_144f97130(64);
                        if (v17 != NULL) {
                            ((struct class_14647d5e0 *)(v17))->ctor();
                        }
                        v15->f0x28_64 = (uint64_t)v17;
                        v15->f0xc_8 = 1;
                        v17->f0x8_8 = 1;
                        v17->f0xc_32 = 0x72c16ffb;
                        v17->f0x18_32 = 0xfe26369c;
                        if (*(uint8_t *)&g_148efebee == 1) {
                            v17->f0x34_32 = 1;
                        }
                        if (a3 != NULL && *(uint8_t *)&g_148efebef != 0 && a3->f0x4c_32 != 0) {
                            if (a3->f0x48_32 != 0) {
                                v18 = (struct class_14647d580 *)sub_144f97130(32);
                                ((struct class_14647d580 *)(v18))->ctor();
                                v19 = *(uint8_t *)&g_148efebf0;
                                v20 = a3->f0x48_64;
                                v17->f0x28_64 = (uint64_t)v18;
                                *(uint128_u *)(((char *)((void *)v18)) + 16) = v_shuffle32x4(v20, 0x3f800000, 1, 0, 4, 5);
                                if (v19 == 1) {
                                    v17->f0x34_32 = 1;
                                }
                            }
                        }
                        v17->f0x38_32 = v1;
                        sub_1403c7d20(v14, v15, 1, 0);
                    }
                } else if (v15 != NULL) {
                    sub_1403c7d20(v14, v15, 1, 0);
                }
                if (v16 != NULL) {
                    sub_1403c7d20(v14, v16, 1, 1);
                }
            }
        }
    }
L_b8:
    if (a2 != 0 && v3 != 0) {
        v21 = (struct s_145a0d870_34 *)sub_14165dd10(a1, a2);
        if (v21 != NULL) {
            v21->f0x10_8 = v21->f0x10_8 | 1;
            v21->f0x124_32 = v2;
        }
    }
    return;
}
