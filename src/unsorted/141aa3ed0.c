#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aa3ed0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140073c90.h"
#include "unsorted/14031ebd0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140437110.h"
#include "unsorted/140adf130.h"
#include "unsorted/140d11850.h"
#include "unsorted/141215d60.h"
#include "unsorted/1415267d0.h"
#include "unsorted/143af9fe0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144eaa590.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f662d0.h"
#include "unsorted/144f998c0.h"
#include "unsorted/14536abf0.h"

void sub_141aa3ed0(struct s_141aa3ef0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    sub_141aa3ef0(a1, a2, a3, 0, a4);
    return;
}

void sub_141aa3ef0(struct s_141aa3ef0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    struct s_143afb550_1 *v1;
    uint32_t v2, v5, v6, v8, v17;
    struct s_141aa3ef0_32 *v3;
    void *v4, *v7, *v15;
    uint8_t v9;
    uint64_t v10, v16, v18;
    struct s_141aa3ef0_33 *v11;
    bool v12;
    struct s_141aa3ef0_34 *v13;
    struct s_141aa3ef0_35 *v14;
    uint8_t local_51;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (struct s_143afb550_1 *)a5;
    if (a1 == NULL) {
        return;
    }
    if (a1->f0x30_8 != 3) {
        return;
    }
    v2 = a1->f0x9c_32;
    local_48 = (uint64_t)v1;
    local_51 = a4;
    v3 = (struct s_141aa3ef0_32 *)sub_144f99da0(v2);
    if (v3 == NULL) {
        return;
    }
    local_50 = 0;
    local_4c = 0;
    v4 = NULL;
    v5 = 0;
    v6 = 0;
    do {
        if (v3->f0x30_8 != 4) goto continue_b7;
        v7 = (void *)sub_144e3bfa0(v3);
        if (sub_144e8f430(v7, *(uint32_u *)&g_14aae383c) != 0) goto continue_b7;
        v8 = v3->f0x9c_32;
        if ((uint8_t)a2 == 0) {
            if ((uint8_t)a3 == 0) {
                v9 = 0;
            } else {
                v9 = (uint8_t)sub_144eaa590(v8);
            }
        } else {
            v10 = sub_144f40600(v8);
            if (((uint8_t)v10 | ((uint8_t)a3 ^ 1)) == 0) {
                v9 = (uint8_t)sub_144eaa590(v8);
            } else {
                v9 = v10;
            }
        }
        v11 = (struct s_141aa3ef0_33 *)sub_140adfb80(v8);
        v12 = v11 == NULL;
        if (!v12) {
            v9 = ((v11->f0x28_8 & 1) == 0) & v9;
        }
        if (*(uint8_t *)&g_149090061 == 1) {
            v13 = (struct s_141aa3ef0_34 *)sub_14536abf0(v8);
            if (v13 != NULL) {
                v14 = (struct s_141aa3ef0_35 *)v13->f0x18_64;
                if (v14 != NULL) {
                    if ((((*(uint8_t *)(v14->f0x10_64 + 365) & 0x40) == 0) & v9) == 0) goto continue_b7;
                    goto L_b22;
                }
            }
        }
        if (v9 == 0) goto continue_b7;
    L_b22:
        if (v1 == NULL || v12) {
            if (a4 == 0) {
                if ((uint8_t)sub_144f662d0(v3) == 0) {
                    class_14633e180__vf79_off1((struct class_1462e6510 *)v3);
                }
            } else {
                v3->f0x94_8 = v3->f0x94_8 | 0x10;
                sub_1415267d0(v8, 8, 0);
                sub_141215fe0(v3, 2);
            }
        } else if ((uint8_t)sub_140d15840(v11->f0x18_64) == 0) {
            sub_143afb550(v11, v1, 0);
            sub_143afb710(v11, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        } else {
            if (v6 != v5) {
                v15 = v4;
                v16 = v5;
            } else {
                v16 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                v15 = (void *)sub_144d9c140(8, v16 << 3);
                if (v5 != 0) {
                    memcpy(v15, v4, (uint64_t)v5 << 3);
                }
                if (v4 != NULL) {
                    sub_144d9c130(v4);
                }
            }
            v17 = v6 + 1;
            local_4c = v17;
            *(ptr_u *)(v15 + ((uint64_t)v6 << 3)) = v3;
            local_50 = v16;
            v4 = v15;
            v5 = v16;
            v6 = v17;
        }
    continue_b7:
        v3 = (struct s_141aa3ef0_32 *)sub_144f99dc0(v3->f0x9c_32);
    } while (v3 != NULL);
    if (v6 != 0) {
        v18 = 0;
        do {
            sub_14031ebd0(*(uint64_u *)(v4 + v18), 0);
            v18 = v18 + 8;
        } while ((uint64_t)v6 << 3 != v18);
    }
    if (v4 != NULL) {
        sub_144d9c130(v4); return;
    }
    return;
}
