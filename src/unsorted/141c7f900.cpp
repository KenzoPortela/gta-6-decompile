#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c7f900.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1403718a0.h"
#include "unsorted/1404a57c0.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1414d8760.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f62e80.h"

void class_146697800::vf4()
{
    struct s_141c7f900_32 *v1;
    struct s_141c7f900_42 *v2;
    uint32_t v3, v5, v7, v10, v13, v16, v18, v19;
    struct s_141c7f900_43 *v4;
    struct s_141c7f900_44 *v6;
    struct s_141c7f900_45 *v8;
    uint64_t v9, v21, v22;
    void *v11, *v14, *v15, *v23;
    struct s_141c7f900_34 *v12;
    struct s_141c7f900_35 *v17;
    struct s_141c7f900_36 *v20;
    struct s_141c7f900_40 *v24;
    struct s_141c7f900_41 *v25;

    v1 = (struct s_141c7f900_32 *)this->f0xf40_64;
    if (v1 != NULL) {
        if (*(uint8_t *)(this->f0x20_64 + 1841) != 1) {
            v2 = (struct s_141c7f900_42 *)v1->f0x120_64;
            if (v2 != NULL) {
                v3 = v2->f0x8_32;
                v2->f0x8_32 = v3 - 1;
                if (v3 == 1) {
                    VCALL(v2, 0)(v2, 1);
                }
            }
            v4 = (struct s_141c7f900_43 *)v1->f0xf0_64;
            if (v4 != NULL) {
                v5 = v4->f0x8_32;
                v4->f0x8_32 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v4, 0)(v4, 1);
                }
            }
            v6 = (struct s_141c7f900_44 *)v1->f0x80_64;
            if (v6 != NULL) {
                v7 = v6->f0x8_32;
                v6->f0x8_32 = v7 - 1;
                if (v7 == 1) {
                    VCALL(v6, 0)(v6, 1);
                }
            }
            v8 = (struct s_141c7f900_45 *)v1->f0x48_64;
            if (v8 == NULL) {
                v9 = 336;
            } else {
                v10 = v8->f0x8_32;
                v8->f0x8_32 = v10 - 1;
                if (v10 != 1) {
                    v9 = 336;
                } else {
                    VCALL(v8, 0)(v8, 1);
                    v9 = 336;
                }
            }
        } else {
            v11 = (void *)v1->f0x750_64;
            if (v11 != NULL) {
                VCALL(v11, 0)(v11, 1);
            }
            v1->f0x500_64 = 4;
            v12 = (struct s_141c7f900_34 *)v1->f0x2d0_64;
            if (v12 != NULL) {
                v13 = v12->f0x10_32;
                v12->f0x10_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            }
            v14 = (void *)v1->f0x258_64;
            if (v14 != NULL) {
                sub_1404a57c0(v14);
                v1->f0x268_32 = 0;
                *(uint128_u *)&v1->f0x258_64 = 0;
            }
            v15 = (void *)v1->f0x240_64;
            if (v15 != NULL) {
                if (v1->f0x24c_32 != 0) {
                    v16 = 0;
                    do {
                        v17 = ((struct s_1400189b0_35 *)(*(ptr_u *)(v1->f0x240_64 + (uint64_t)((v1->f0x248_32 + v16) % v1->f0x250_32) * 368 + 32)));
                        if (v17 == NULL) goto continue_b12;
                        v18 = v17->f0x10_32;
                        v17->f0x10_32 = v18 - 1;
                        if (v18 == 1) {
                            VCALL(v17, 0)(v17, 1);
                        }
                    continue_b12:
                        v19 = v16 + 1;
                        v16 = v19;
                    } while (v16 < v1->f0x24c_32);
                    v15 = (void *)v1->f0x240_64;
                }
                sub_1404a57c0(v15);
                v1->f0x250_32 = 0;
                *(uint128_u *)&v1->f0x240_64 = 0;
            }
            v20 = (struct s_141c7f900_36 *)v1->f0x238_64;
            if (v20 != NULL) {
                v21 = v20->f0x8_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                v22 = v20->f0x0_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                sub_1404a57c0(v20);
                v9 = 1952;
            } else {
                v9 = 1952;
            }
        }
        sub_1404c30c0(v1, v9);
    }
    v23 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v24 = (struct s_141c7f900_40 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v23)) + ((uint64_t)*(uint8_t *)(((char *)(v23)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v25 = (struct s_141c7f900_41 *)v24->f0x30_64;
    if (v25 != NULL) {
        v25->f0x2ca_8 = v25->f0x2ca_8 & 0xef;
    }
    return;
}
