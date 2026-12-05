#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443fb4f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1405d1710.h"
#include "unsorted/1405d1730.h"
#include "unsorted/140865e00.h"
#include "unsorted/1443fb430.h"
#include "unsorted/144d9dab0.h"

int32_t class_1465fd1b0::vf11(uint64_t a2, uint64_t a3)
{
    uint64_t rbx;
    uint32_t v1, v5, v8, v11, v12;
    struct s_1443fb4f0_32 *v2;
    uint8_t v3, v4;
    void *v6, *v13, *v14, *v15, *v16;
    uint64_t v7, v9, v17;
    struct s_1443fb4f0_33 *v10;
    uint8_t local_61[17];
    uint8_t local_50[16];

    *(uint64_u *)&local_61[1] = a2;
    v1 = this->f0x28_32;
    *(uint64_u *)&local_61[9] = a3;
    sub_140865e00(((struct s_1407c2e40_1 *)(local_50)), v1);
    v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_50[8]));
    v3 = 1;
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v5 = v2->f0x4_32;
        if (v5 == 0) {
            v4 = 0;
        } else {
            v6 = (void *)v2->f0x8_64;
            v7 = 0;
            v4 = 0;
            do {
                v8 = *(uint32_u *)(((char *)(v6)) + v7);
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) goto continue_b15;
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 == NULL) goto continue_b15;
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_b15;
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) goto continue_b15;
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) goto continue_b15;
                v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
                if ((this->f0x2d_8 != 1 || *(uint8_t *)(((char *)(v14)) + 48) != 3) && (this->f0x2c_8 != 1 || *(uint8_t *)(((char *)(v14)) + 48) != 4) && (this->f0x2e_8 != 1 || *(uint8_t *)(((char *)(v14)) + 48) != 2)) goto continue_b15;
                v15 = *(ptr_u *)&local_61[1];
                v16 = *(ptr_u *)&local_61[9];
                *(uint8_t *)local_61 = 0;
                v17 = sub_1405d1730(((struct s_14003aff0_32 *)(this)), v14, v15, v16, ((uint64_t)(local_61)));
                v4 = 1;
                if ((uint8_t)v17 != 0) {
                    v3 = 0;
                    rbx = ((uint64_t)1297 & 0xffffffffffffff00) | *(uint8_t *)local_61;
                    goto L_b18;
                }
            continue_b15:
                v7 = v7 + 4;
            } while ((uint64_t)v5 << 2 != v7);
            v3 = 1;
            rbx = 1297;
        }
    }
L_b18:
    if (*(uint8_t *)local_50 == 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565a8)));
    }
    if (v3 != 0) {
        rbx = (uint32_t)sub_1405d1710(((void *)(this->f0x10_64)), v4 & 1);
    }
    return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 1);
}
