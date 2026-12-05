#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cdd040.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/140133280.h"
#include "unsorted/140133500.h"
#include "unsorted/14020c490.h"
#include "unsorted/14038d440.h"
#include "unsorted/14060bdf0.h"
#include "unsorted/1406817a0.h"
#include "unsorted/141093060.h"
#include "unsorted/1410ac9f0.h"
#include "unsorted/14127f310.h"
#include "unsorted/14139f6b0.h"
#include "unsorted/141817240.h"
#include "unsorted/141817330.h"
#include "unsorted/141ae83c0.h"
#include "unsorted/142cdcfd0.h"
#include "unsorted/1434f0fc0.h"
#include "unsorted/143546770.h"
#include "unsorted/14413bc00.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f01450.h"
#include "unsorted/144f200a0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145302b30.h"
#include "unsorted/14546b690.h"
#include "unsorted/1456ea3b0.h"

uint64_t class_14634ebe0::vf20(struct s_142cdd040_1 *a2)
{
    struct s_142cdd040_32 *v1;
    struct s_14546b690_1 *v2;
    struct s_142cdd040_35 *v3;
    uint64_t v4, v5, v6, v8, v22, v23, v24, v29, v30, v32;
    bool v7, v25, v31;
    void *v9, *v10, *v13, *v18, *v19, *v28, *v33;
    struct s_1450cb0e0_0 *v11;
    struct s_142cdd040_33 *v12;
    struct s_144f01450_0 *v14, *v34;
    struct s_141817330_1 *v15;
    struct s_142cdd040_36 *v16;
    struct s_142cdd040_37 *v17;
    struct s_14127ff90_0 *v20;
    struct s_142cdd040_38 *v21;
    uint32_t v26;
    struct s_142cdd040_34 *v27;
    uint8_t local_aa[2];
    uint8_t local_a8[72];
    uint64_t local_50;

    v1 = (struct s_142cdd040_32 *)a2->f0x108_64;
    if (this->f0x20_8 != 1) {
        v2 = (struct s_14546b690_1 *)sub_144f200a0(v1->f0x68_32);
        if (v2 != NULL) {
            ((struct class_1466dfb20 *)((struct class_1466dfb20 *)local_a8))->ctor(v2);
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            *(uint8_t *)&local_a8[65] = this->f0x28_8;
            *(uint32_u *)&local_a8[68] = this->f0x24_32;
            v4 = v3->f0x20_64;
            for (;;) {
                if ((uint32_t)v4 == 0x1fffe) break;
                v5 = (uint64_t)(uint32_t)v4 << 2;
                v6 = v3->f0x20_64;
                v7 = v4 == v6;
                v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
                if (v4 == v6) {
                    v3->f0x10_32 = v3->f0x10_32 + 1;
                    v8 = v3->f0x28_64 + v5;
                    *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
                    v9 = (void *)v3->f0x0_64;
                    if (v9 == NULL) break;
                    v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
                    if (v3->f0x18_64 != 0) {
                        sub_14004c030(v3, v10);
                    }
                    ((struct class_146414ec0 *)((struct class_146414ec0 *)v10))->ctor_7(((struct s_1434f0fc0_1 *)(local_a8)));
                    *(ptr_u *)local_a8 = (void *)&g_1466dfb20;
                    v11 = (struct s_1450cb0e0_0 *)local_50;
                    if (v11 == NULL) {
                        return (uint64_t)v10;
                    }
                    sub_1450cb0e0(v11, &local_50);
                    return (uint64_t)v10;
                }
                v4 = v7 ? v4 : v6;
            }
            __trap("bp");
        }
        v10 = NULL;
    } else {
        v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v13 = (void *)(v12->f0x0_64 + (v1->f0x0_32 & 0x1ffff) * v12->f0x8_32);
        v14 = (struct s_144f01450_0 *)sub_144f013e0(*(uint32_u *)(((char *)(v13)) + 156));
        v15 = (struct s_141817330_1 *)sub_14060bdf0(v14, 0);
        if (((v15 == v13) | (v15 == NULL)) != 0) {
            return 0;
        }
        if (a2->f0x110_8 != 1) {
            sub_145302b30(local_aa, 1);
            v16 = (struct s_142cdd040_36 *)sub_1410931b0(v14);
            if (v16 == NULL) {
                v10 = NULL;
                sub_140133500(*(uint8_t *)local_aa, *(uint8_t *)&local_aa[1]);
                return (uint64_t)v10;
            }
            v17 = (struct s_142cdd040_37 *)v16->f0x40_64;
            if (v17 != NULL) {
                v18 = ((char *)((void *)v17)) + 32;
                if ((uint8_t)sub_1410ad5e0(v18, v13) == 0) {
                    sub_141817240(((struct class_1465ad8c0 *)(v18)), v13, 0);
                    sub_144152400(v17, *(uint32_u *)&g_14abbef4c);
                }
            } else {
                v17 = (struct s_142cdd040_37 *)sub_141ae88a0(5, 0);
                if (v17 != NULL) {
                    v19 = ((char *)((void *)v17)) + 32;
                    sub_141817330(((struct class_1465ad8c0 *)(v19)), v15, 0, 0);
                    sub_141817240(((struct class_1465ad8c0 *)(v19)), v13, 0);
                    sub_144152400(v17, *(uint32_u *)&g_14abbef4c);
                    v16->f0x40_64 = (uint64_t)v17;
                    v16->f0x48_8 = 1;
                    sub_14127f310(v17, 7);
                    v20 = (struct s_14127ff90_0 *)v17->f0x1250_64;
                    if (v20 != NULL) {
                        sub_14127ff90(v20, this->f0x24_32, -1.0f, -1.0f, 1, 0);
                    }
                }
            }
            ((struct class_1466dfb20 *)((struct class_1466dfb20 *)local_a8))->ctor_3(v17);
            v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            *(uint8_t *)&local_a8[65] = this->f0x28_8;
            v22 = v21->f0x20_64;
            for (;;) {
                if ((uint32_t)v22 == 0x1fffe) {
                    __trap("bp");
                }
                v23 = (uint32_t)v22;
                v24 = v21->f0x20_64;
                v25 = v22 == v24;
                v21->f0x20_64 = v25 ? (*(uint32_u *)(v21->f0x28_64 + (v23 << 2)) & 0x1ffff) | (v22 & 0xffffffff00000000) : v24;
                if (v22 != v24) {
                    v22 = v25 ? v22 : v24;
                } else {
                    v26 = v23;
                    break;
                }
            }
        } else {
            sub_140133280(local_aa, 1, 1);
            v27 = (struct s_142cdd040_34 *)sub_1410931b0(v14);
            if (v27 == NULL) {
                v10 = NULL;
                sub_140133500(*(uint8_t *)local_aa, *(uint8_t *)&local_aa[1]);
                return (uint64_t)v10;
            }
            v28 = (void *)v27->f0x40_64;
            if (v28 == NULL) {
                v10 = NULL;
                sub_140133500(*(uint8_t *)local_aa, *(uint8_t *)&local_aa[1]);
                return (uint64_t)v10;
            }
            if ((uint8_t)sub_1410ad5e0(((char *)(v28)) + 32, v13) == 0) {
                v10 = NULL;
                sub_140133500(*(uint8_t *)local_aa, *(uint8_t *)&local_aa[1]);
                return (uint64_t)v10;
            }
            ((struct class_1466dfb20 *)((struct class_1466dfb20 *)local_a8))->ctor_3(v28);
            v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            *(uint8_t *)&local_a8[65] = this->f0x28_8;
            v29 = v21->f0x20_64;
            for (;;) {
                if ((uint32_t)v29 == 0x1fffe) {
                    __trap("bp");
                }
                v23 = (uint32_t)v29;
                v30 = v21->f0x20_64;
                v31 = v29 == v30;
                v21->f0x20_64 = v31 ? (*(uint32_u *)(v21->f0x28_64 + (v23 << 2)) & 0x1ffff) | (v29 & 0xffffffff00000000) : v30;
                if (v31) {
                    v26 = v23;
                    break;
                }
                v29 = v31 ? v29 : v30;
            }
        }
        v21->f0x10_32 = v21->f0x10_32 + 1;
        v32 = v21->f0x28_64 + (v23 << 2);
        *(uint32_u *)v32 = *(uint32_u *)v32 | v21->f0x30_32;
        v33 = (void *)v21->f0x0_64;
        if (v33 == NULL) {
            __trap("bp");
        }
        v10 = ((char *)(v33)) + v21->f0x8_32 * v26;
        if (v21->f0x18_64 != 0) {
            sub_14004c030(v21, v10);
        }
        ((struct class_146414ec0 *)((struct class_146414ec0 *)v10))->ctor_7(((struct s_1434f0fc0_1 *)(local_a8)));
        *(ptr_u *)local_a8 = (void *)&g_1466dfb20;
        v34 = (struct s_144f01450_0 *)local_50;
        if (v34 != NULL) {
            sub_1450cb0e0(((struct s_1400016d0_33 *)(v34)), &local_50);
        }
        sub_140133500(*(uint8_t *)local_aa, *(uint8_t *)&local_aa[1]);
    }
    return (uint64_t)v10;
}
