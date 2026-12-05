#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b7e50.h"
#include "unsorted/140001000.h"
#include "unsorted/140006170.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/140260530.h"
#include "unsorted/14520b510.h"

void class_1465c0e40::sub_1420b7e50(void *a2)
{
    uint32_t v1, v2, v8, v10, v13;
    void *v3, *v5, *v7;
    uint64_t v4, v6;
    struct s_1420b7e50_32 *v9;
    uint8_t v11;
    struct s_1420b7e50_33 *v12;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = (uint64_t)v1 << 3;
        v5 = v3;
        v6 = v4;
        for (;;) {
            v7 = ((char *)(v5)) + 8;
            if (*(uint64_u *)v5 == (uint64_t)a2) break;
            if (v6 == 8) {
                v2 = v1;
                goto L_b6;
            }
            v5 = v7;
            v6 = v6 - 8;
        }
        memmove(v5, v7, ((uint64_t)(((char *)(v3)) + v4 - (uint64_t)v7)));
        v8 = this->f0xc_32 - 1;
        this->f0xc_32 = v8;
        v2 = v8;
    }
L_b6:
    if ((uint8_t)sub_140006170(v2) != 0) {
        v9 = ((struct s_14003d350_38 *)(*(ptr_u *)(*(uint64_u *)(this->f0x10_64 + ((uint64_t)(v2 - 1) << 3)) + 24)));
        if (v9 == NULL) {
            v10 = 0x1ffff;
            this->f0x38_32 = v10;
            return;
        }
    } else {
        v9 = (struct s_1420b7e50_32 *)sub_14520d610();
        if (v9 == NULL || (*(uint8_t *)&g_149a62df8 & 1) == 0) {
            return;
        }
    }
    v11 = v9->f0x30_8;
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
    v13 = (uint32_t)(((uint64_t)v9 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    this->f0x38_32 = v10;
    return;
}
