#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc31b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401e8190.h"
#include "unsorted/14020c490.h"
#include "unsorted/140af8330.h"
#include "unsorted/142cc3140.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14522cfb0.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/145c064f0.h"

uint64_t class_146366c40::vf20(struct s_14004dc20_0 *a2)
{
    struct s_142cc31b0_32 *v1;
    uint32_t v2, v3, v7, v10, v11, v12, v16;
    uint64_t v4, v5, v13, v17, v19, v20, v21, v23;
    void *v6, *v24, *v25;
    uint8_t v8, v14;
    struct s_142cc31b0_34 *v9;
    struct s_142cc31b0_33 *v15;
    struct s_142cc31b0_35 *v18;
    bool v22;
    uint8_t local_98[44];
    uint8_t local_6c[12];
    uint8_t local_58[56];

    v1 = (struct s_142cc31b0_32 *)sub_144e6ea00(a2, this->f0x20_32);
    if (v1 == NULL) {
        return 0;
    }
    *(uint64_u *)local_6c = 3;
    v2 = this->f0x24_32;
    if (v2 == 0) {
        v3 = (uint32_t)sub_14522cfb0(v1, local_58, 6);
        if (v3 == 0) {
            return 0;
        }
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(local_98 + (v4 << 3) + 64);
            if (v6 != NULL && (*(uint8_t *)(((char *)(v6)) + 237) & 1) != 0) {
                v7 = v5 + 1;
                *(uint32_u *)&local_6c[4] = v7;
                v8 = *(uint8_t *)(((char *)(v6)) + 48);
                v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
                v10 = (uint32_t)(((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                *(uint32_u *)(local_98 + ((uint64_t)(uint32_t)v5 << 2) + 52) = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
                v5 = v7;
            }
            v4 = v4 + 1;
        } while (v3 != v4);
        if ((uint32_t)v5 == 0) {
            return 0;
        }
        v11 = v1->f0x9c_32;
    } else {
        v12 = v1->f0x9c_32;
        v13 = ((uint64_t)(sub_1401e8190(v12, v2)));
        if (v13 == 0 || (*(uint8_t *)(v13 + 237) & 1) == 0) {
            return 0;
        }
        *(uint32_u *)&local_6c[4] = 1;
        v14 = *(uint8_t *)(v13 + 48);
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
        v16 = (uint32_t)((v13 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_6c[8] = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        v11 = v12;
    }
    v17 = sub_1452cd3a0(v11);
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v19 = v18->f0x20_64;
    for (;;) {
        if ((uint32_t)v19 == 0x1fffe) break;
        v20 = (uint64_t)(uint32_t)v19 << 2;
        v21 = v18->f0x20_64;
        v22 = v19 == v21;
        v18->f0x20_64 = v22 ? (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000) : v21;
        if (v19 == v21) {
            v18->f0x10_32 = v18->f0x10_32 + 1;
            v23 = v18->f0x28_64 + v20;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v18->f0x30_32;
            v24 = (void *)v18->f0x0_64;
            if (v24 == NULL) break;
            v25 = ((char *)(v24)) + v18->f0x8_32 * (uint32_t)v19;
            if (v18->f0x18_64 != 0) {
                sub_14004c030(v18, v25);
            }
            ((struct class_1463bf710 *)((struct class_1463bf710 *)v25))->ctor_2(((struct s_140001550_33 *)(local_6c)), ((uint32_t)(uint8_t)v17 << 20) | 0x48, 0);
            return (uint64_t)v25;
        }
        v19 = v22 ? v19 : v21;
    }
    __trap("bp");
}
