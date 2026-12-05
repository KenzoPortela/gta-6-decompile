#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420aad80.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140080df0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1403d6380.h"
#include "unsorted/140a5db50.h"
#include "unsorted/141fa8c10.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/1455db8cc.h"

void class_146504c60::vf3(struct s_140080e00_33 *a2, struct s_140026960_0 *a3)
{
    struct class_146504c60 *self = this;
    uint64_t rbp;
    uint16_t v1;
    void *v2, *v4, *v5;
    uint64_t v3, v10, v11, v15, v16;
    uint32_t v6, v7, v8, v9, v12, v13;
    uint8_t v14;
    struct s_1420aad80_34 *v17;

    v1 = a2->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x20_64;
        v3 = *(uint32_u *)&g_14999e788;
        v4 = v2;
        do {
            if ((uint32_t)v3 == 0) {
                v5 = NULL;
            } else {
                v6 = *(uint32_u *)v4;
                if (v6 == 0) {
                    v5 = NULL;
                } else {
                    v7 = v3 - 1;
                    v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
                    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                    v10 = *(uint64_u *)&g_14999e790;
                    v11 = ((v9 >> 16) ^ v9) & v7;
                    v5 = (void *)(v10 + v11 * 48);
                    v12 = *(uint32_u *)v5;
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v12 != 0);
                    if (v12 != 0 && v12 != v6) {
                        do {
                            v11 = ((uint32_t)((v11 * 48 + (v10 + 48) - v10) >> 4) * 0xaaaaaaab) & v7;
                            v5 = (void *)(v10 + v11 * 48);
                            v13 = *(uint32_u *)v5;
                            v14 = v13 != 0;
                            rbp = (rbp & 0xffffffffffffff00) | v14;
                        } while ((v14 & (v13 != v6)) != 0);
                    }
                    if ((uint8_t)rbp == 0) {
                        v5 = NULL;
                    }
                }
            }
            v15 = v5 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v5 + 16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(uint32_u *)&g_14999e788;
            }
            v16 = *(uint64_u *)(v15 + 16);
            v4 = ((char *)(v4)) + 4;
            *(uint128_t *)&self->f0x10_64 = *(uint128_t *)&self->f0x10_64 | *(uint128_u *)v15;
            self->f0x20_64 = self->f0x20_64 | v16;
        } while ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v1 << 2));
    }
    v17 = (struct s_1420aad80_34 *)sub_144e8f430(((void *)(a3->f0x20_64 + 16)), *(uint32_u *)&g_14999e7ac);
    if (v17 != NULL) {
        self->f0x10_64 = self->f0x10_64 | v17->f0x10_64;
        self->f0x18_64 = self->f0x18_64 | v17->f0x18_64;
        self->f0x20_64 = self->f0x20_64 | v17->f0x20_64;
    }
    return;
}
