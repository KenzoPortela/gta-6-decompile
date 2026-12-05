#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14373acd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f1800.h"
#include "unsorted/140113ea0.h"
#include "unsorted/1418abad0.h"
#include "unsorted/142ced570.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144f01370.h"

int32_t class_146355d80::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373acd0_32 *v1;
    uint32_t v2, v7, v8, v9;
    uint64_t v3, v5, v11, v12;
    struct s_14373acd0_33 *v4;
    struct s_14373acd0_34 *v6;
    void *v10;
    uint32_t local_2c;

    v1 = (struct s_14373acd0_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x68_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = (struct s_14373acd0_33 *)(uint64_t)v2;
        v5 = 0;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v4 = (struct s_14373acd0_33 *)(uint64_t)v2;
            v5 = 0;
        } else {
            v7 = v2 >> 22;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v3 << 2));
            if (((v8 >> 17) & 0x3ff) != v7) {
                v5 = 0;
                v4 = (struct s_14373acd0_33 *)(uint64_t)v7;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
            }
            v9 = v6->f0x30_32;
            if ((v8 & v9) != v9) {
                v5 = 0;
                v4 = (struct s_14373acd0_33 *)(uint64_t)v9;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
            }
            v10 = (void *)v6->f0x0_64;
            if (v10 == NULL) {
                v5 = 0;
                v4 = (struct s_14373acd0_33 *)(uint64_t)v9;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
            }
            v11 = (uint32_t)v3 * v6->f0x8_32;
            v4 = (struct s_14373acd0_33 *)sub_144e6ea00(a2, this->f0x10_32);
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v4 = (struct s_14373acd0_33 *)sub_144ef6110(v4->f0x9c_32);
                if (v4 == NULL) {
                    v5 = 0;
                } else {
                    v12 = (uint32_t)sub_140113ea0(v4);
                    sub_1400f1800(v4->f0x128_32, &local_2c);
                    v4 = (struct s_14373acd0_33 *)sub_1418abad0(((struct s_1400016d0_33 *)(((char *)(v10)) + v11)), this->f0x14_32, local_2c, v12);
                    v5 = (v12 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
}
