#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c7890.h"
#include "unsorted/140001000.h"
#include "unsorted/140004850.h"
#include "unsorted/140049600.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140198500.h"
#include "unsorted/1404a22b0.h"
#include "unsorted/140d39500.h"
#include "unsorted/14120e120.h"
#include "unsorted/1432c7820.h"
#include "unsorted/14377ccb0.h"

void class_1463e9980::vf3()
{
    uint32_t v1, v5;
    void *v2, *v4, *v7;
    uint64_t v3;
    bool v6;

    if (this->f0x24_8 != 1) {
        this->f0x24_8 = 0;
        return;
    }
    v1 = this->f0x14_32;
    if (v1 == 0) {
        this->f0x24_8 = 0;
        return;
    }
    v2 = (void *)this->f0x18_64;
    v3 = 0;
    v4 = *(ptr_u *)&g_14ab83ec0;
    do {
        v5 = *(uint32_u *)(((char *)(v2)) + v3);
        v6 = v5 == 0;
        v7 = (void *)(v6 ? (uint64_t)v5 : (uint64_t)v4 + v5);
        if (*(uint8_t *)(((char *)(v7)) + 26) == 1) {
            ((struct class_1463e47f0 *)((struct class_1463e47f0 *)v7))->vf4();
            v4 = *(ptr_u *)&g_14ab83ec0;
            *(uint8_t *)((v6 ? (uint64_t)v5 : (uint64_t)v4 + v5) + 26) = 0;
        }
        v3 = v3 + 4;
    } while ((uint64_t)v1 << 2 != v3);
    this->f0x24_8 = 0;
    return;
}

int8_t class_1463e47f0::vf4()
{
    struct s_1432c7910_32 *v1;
    struct s_1432c7910_33 *v2;
    struct s_1432c7910_34 *v3, *v10;
    uint64_t v4, v8, v14, v15, v18;
    uint32_t v5, v9, v16, v17;
    void *v6, *v7, *v12, *v13;
    int32_t v11;
    struct s_1432c7910_35 *v19;
    uint64_t local_30;
    uint64_t local_28;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683d8));
    v2 = (struct s_1432c7910_33 *)this->f0x10_64;
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0x10_64;
        if (v4 == 0) {
            v3 = NULL;
        } else {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v5 = v1->f0x14_32;
                if (v5 == 0) {
                    v3 = NULL;
                    goto L_b20;
                }
                v6 = (void *)v1->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(((char *)(v6)) + v8);
                    v10 = ((struct s_1404a22b0_33 *)(((char *)(v7)) + v9));
                    if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v4) break;
                    v8 = v8 + 4;
                    if ((uint64_t)v5 << 2 == v8) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            } else {
                v11 = v1->f0x14_32 - 1;
                if (v11 < 0) {
                    v3 = NULL;
                    goto L_b20;
                }
                v12 = (void *)v1->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = 0;
                v15 = (uint32_t)v11;
                for (;;) {
                    v16 = (uint32_t)(v14 + v15) >> 1;
                    v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                    v10 = ((struct s_1404a22b0_33 *)(((char *)(v13)) + v17));
                    v18 = *(uint64_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                    if (v18 == v4) break;
                    if (v18 > v4) {
                        v15 = v16 - 1;
                    } else {
                        v14 = v16 + 1;
                    }
                    if ((int32_t)v14 > (int32_t)v15) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            }
            if (v10 == NULL) {
                v3 = NULL;
            } else {
                v3 = v10->f0x19_8 != 0 ? v10 : NULL;
            }
        }
    }
L_b20:
    this->f0x28_64 = (uint64_t)v3;
    sub_140198500(v2->f0x10_64, &local_28);
    if (sub_1400bf810(local_28, 0, 0) == 0 && v3 != NULL) {
        sub_140198500(v2->f0x10_64, &local_30);
        v19 = (struct s_1432c7910_35 *)sub_14377ccb0(local_30, this);
        if (v19 != NULL) {
            this->f0x30_32 = v19->f0x5c_32;
        }
    }
    return 1;
}
