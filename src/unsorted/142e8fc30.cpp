#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e8fc30.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140865e00.h"
#include "unsorted/14196bb80.h"
#include "unsorted/14277c560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ecf830.h"

void class_1462ea3d0::vf1()
{
    struct s_142e8fc30_32 *v1;
    uint64_t v2, v6, v7, v9, v14, v15;
    void *v3, *v5, *v16;
    uint32_t v4, v8, v11, v12, v13;
    struct s_142e8fc30_33 *v10;
    uint8_t local_158[16];
    uint8_t local_148[264];

    if (this->f0x10_64 == 0) {
        return;
    }
    sub_14196bb80(((struct s_14196bb80_0 *)(local_148)), 0);
    sub_140865e00(((struct s_1407c2e40_1 *)(local_158)), this->f0x8_32);
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_158[8]));
    if (v1 == NULL) {
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = v1->f0x4_32;
        if (v4 == 0) {
            v2 = 0;
            v3 = NULL;
        } else {
            v5 = (void *)v1->f0x8_64;
            v6 = (uint64_t)v4 << 2;
            v3 = (void *)sub_144d9c140(4, v6);
            if (v3 == NULL) {
                __trap("bp");
            }
            memcpy(v3, v5, v6);
            v2 = v4;
        }
    }
    if (*(uint8_t *)local_158 == 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565a8)));
    }
    if (v2 != 0) {
        v7 = 0;
        do {
            v8 = *(uint32_u *)(((char *)(v3)) + v7);
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) goto continue_b17;
            v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) goto continue_b17;
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            v12 = (v11 >> 17) & 0x3ff;
            if (v12 != v8 >> 22) goto continue_b17;
            v13 = v10->f0x30_32;
            if ((v11 & v13) != v13) goto continue_b17;
            v14 = v10->f0x0_64;
            if (v14 != 0) {
                v15 = v14 + (uint32_t)v9 * v10->f0x8_32;
                sub_144ed0120(local_148, 0, ((void *)(v15)));
                v16 = (void *)this->f0x10_64;
                VCALL(v16, 1)(v16, local_148, v15, v12);
            }
        continue_b17:
            v7 = v7 + 4;
        } while (v2 << 2 != v7);
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}
