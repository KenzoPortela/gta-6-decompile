#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431f4940.h"
#include "unsorted/1402a3650.h"
#include "unsorted/1402a6480.h"
#include "unsorted/1404246d0.h"
#include "unsorted/14046ac80.h"
#include "unsorted/14050f6e0.h"
#include "unsorted/14050f7f0.h"
#include "unsorted/14050ffb0.h"
#include "unsorted/140b423b0.h"
#include "unsorted/140bbaec0.h"
#include "unsorted/141144e60.h"
#include "unsorted/141157f80.h"
#include "unsorted/1420058b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ea5460.h"
#include "unsorted/1452e3c00.h"
#include "unsorted/1452e3f90.h"
#include "unsorted/1452fff40.h"

void sub_1431f4940(struct s_1431f4940_0 *a1, struct s_140b423b0_2 *a2, struct class_1463d7460 *a3)
{
    uint16_t v1, v3;
    uint32_t v2, v12, v15, v16, v17;
    void *v4;
    uint64_t v5, v7, v8, v9, v10, v13, v14;
    struct s_1431f4940_32 *v6;
    struct class_1463d7460 *v11;
    uint8_t local_1d0[4];
    uint8_t local_1cc[12];
    uint8_t local_1c0[12];
    uint8_t local_1b4[12];
    uint8_t local_1a8[56];
    uint8_t local_170[12];
    uint8_t local_164[12];
    uint8_t local_158[12];
    uint8_t local_14c[12];
    uint8_t local_140[12];
    uint8_t local_134[12];
    uint8_t local_128[56];
    uint8_t local_f0[56];
    uint8_t local_b8[56];
    uint8_t local_80[12];
    uint8_t local_70[12];
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = a1->f0x94_16;
    v2 = a1->f0x40_32;
    sub_140b423b0(((struct s_140b423b0_0 *)(local_1c0)), a1, a2);
    sub_14050f9d0(((struct s_14050f9d0_0 *)(*(uint64_u *)&g_149e39e10 + 48)), ((uint64_t)(local_1cc)), ((struct s_14050f9d0_2 *)(local_1c0)));
    if ((uint8_t)sub_144ddb170(*(uint16_u *)local_1cc) == 0) {
        if (((v2 != 0) | (v1 != 0)) != 0) {
            *(ptr_u *)&local_1cc[4] = a3;
            sub_1420058b0(((struct s_140b423b0_0 *)(local_140)), a1, a2);
            sub_141144e60(((struct s_140b423b0_0 *)(local_158)), a1, a2);
            sub_141157f80(((struct s_140b423b0_0 *)(local_170)), a1, a2);
            ((struct class_1463d7460 *)((struct class_1463d7460 *)local_1a8))->ctor();
            ((struct class_1463d7460 *)((struct class_1463d7460 *)local_128))->ctor();
            ((struct class_1463d7460 *)((struct class_1463d7460 *)local_b8))->ctor();
            ((struct class_1463d7460 *)((struct class_1463d7460 *)local_f0))->ctor();
            v3 = a1->f0x90_16;
            if (v3 != 0) {
                v4 = (void *)a1->f0x88_64;
                v5 = 0;
                do {
                    v6 = ((struct s_1402a36a0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14800a288 + ((uint64_t)*(uint16_u *)(((char *)(v4)) + v5) << 3))));
                    v7 = sub_1453003b0(((struct s_140556360_1 *)(v6)));
                    if (v6->f0x194_32 == 0) {
                        if ((uint8_t)v7 == 0) {
                            v8 = (uint64_t)local_1b4;
                            v9 = (uint64_t)local_f0;
                        } else {
                            v8 = (uint64_t)local_164;
                            v9 = (uint64_t)local_b8;
                        }
                    } else if ((uint8_t)v7 == 0) {
                        v8 = (uint64_t)local_14c;
                        v9 = (uint64_t)local_128;
                    } else {
                        v8 = (uint64_t)local_134;
                        v9 = (uint64_t)local_1a8;
                    }
                    sub_1452e3c00(((struct s_1452e3c00_0 *)(v6)), ((struct s_1404da610_0 *)(v8)), ((struct s_14000cce0_41 *)(v9)));
                    v5 = v5 + 2;
                } while ((uint32_t)v3 << 1 != v5);
            }
            v10 = sub_140bbb130(((struct class_14630f5b0 *)(local_1a8)));
            v11 = ((struct class_1463d7460 *)(*(ptr_u *)&local_1cc[4]));
            if ((uint8_t)v10 != 0) {
                sub_14050ffb0(((struct s_14050ffb0_0 *)(*(uint64_u *)&g_149e39e10 + 48)), ((struct s_1403c9470_0 *)(local_1d0)), ((struct s_14050f9d0_2 *)(local_140)), ((struct class_146204a50 *)(local_1a8)));
                sub_1452e3f90(((struct s_14000cce0_41 *)(v11)), local_1d0);
                sub_144ea5460(((struct s_1403c9470_0 *)(local_1d0)));
            }
            if ((uint8_t)sub_140bbb130(((struct class_14630f5b0 *)(local_128))) != 0) {
                sub_14050ffb0(((struct s_14050ffb0_0 *)(*(uint64_u *)&g_149e39e10 + 48)), ((struct s_1403c9470_0 *)(local_1d0)), ((struct s_14050f9d0_2 *)(local_158)), ((struct class_146204a50 *)(local_128)));
                sub_1452e3f90(((struct s_14000cce0_41 *)(v11)), local_1d0);
                sub_144ea5460(((struct s_1403c9470_0 *)(local_1d0)));
            }
            if ((uint8_t)sub_140bbb130(((struct class_14630f5b0 *)(local_b8))) != 0) {
                sub_14050ffb0(((struct s_14050ffb0_0 *)(*(uint64_u *)&g_149e39e10 + 48)), ((struct s_1403c9470_0 *)(local_1d0)), ((struct s_14050f9d0_2 *)(local_170)), ((struct class_146204a50 *)(local_b8)));
                sub_1452e3f90(((struct s_14000cce0_41 *)(v11)), local_1d0);
                sub_144ea5460(((struct s_1403c9470_0 *)(local_1d0)));
            }
            if ((uint8_t)sub_140bbb130(((struct class_14630f5b0 *)(local_f0))) != 0) {
                sub_14050ffb0(((struct s_14050ffb0_0 *)(*(uint64_u *)&g_149e39e10 + 48)), ((struct s_1403c9470_0 *)(local_1d0)), ((struct s_14050f9d0_2 *)(local_1c0)), ((struct class_146204a50 *)(local_f0)));
                sub_1452e3f90(((struct s_14000cce0_41 *)(v11)), local_1d0);
                sub_144ea5460(((struct s_1403c9470_0 *)(local_1d0)));
            }
            sub_14050f7f0(((struct class_1463d7460 *)(local_f0)));
            sub_14050f7f0(((struct class_1463d7460 *)(local_b8)));
            sub_14050f7f0(((struct class_1463d7460 *)(local_128)));
            sub_14050f7f0(((struct class_1463d7460 *)(local_1a8)));
            sub_144ea5460(((struct s_1403c9470_0 *)(local_1cc)));
            return;
        }
        v12 = a1->f0x90_16;
        *(uint64_u *)local_80 = a1->f0x88_64;
        *(uint32_u *)&local_80[8] = v12;
        v13 = (uint64_t)local_80;
        v14 = (uint64_t)local_1c0;
    } else {
        sub_1452e3f90(((struct s_14000cce0_41 *)(a3)), local_1cc);
        if (v2 != 0) {
            sub_141144e60(((struct s_140b423b0_0 *)(local_1a8)), a1, a2);
            v15 = a1->f0x92_16;
            *(uint64_u *)local_50 = ((uint32_t)a1->f0x90_16 << 1) + a1->f0x88_64;
            *(uint32_u *)&local_50[8] = v15;
            sub_14050f6e0(((struct s_140004ce0_1 *)(local_50)), ((struct s_14050f9d0_2 *)(local_1a8)), a3);
            if (a1->f0x96_16 != 0) {
                sub_1420058b0(((struct s_140b423b0_0 *)(local_128)), a1, a2);
                v16 = a1->f0x96_16;
                *(uint64_u *)local_60 = ((uint32_t)(uint16_t)(a1->f0x92_16 + a1->f0x90_16 + a1->f0x94_16) << 1) + a1->f0x88_64;
                *(uint32_u *)&local_60[8] = v16;
                sub_14050f6e0(((struct s_140004ce0_1 *)(local_60)), ((struct s_14050f9d0_2 *)(local_128)), a3);
            }
        }
        if (v1 == 0) {
            sub_144ea5460(((struct s_1403c9470_0 *)(local_1cc)));
            return;
        }
        sub_141157f80(((struct s_140b423b0_0 *)(local_1a8)), a1, a2);
        v17 = a1->f0x94_16;
        *(uint64_u *)local_70 = ((uint32_t)(uint16_t)(a1->f0x92_16 + a1->f0x90_16) << 1) + a1->f0x88_64;
        *(uint32_u *)&local_70[8] = v17;
        v13 = (uint64_t)local_70;
        v14 = (uint64_t)local_1a8;
    }
    sub_14050f6e0(((struct s_140004ce0_1 *)(v13)), ((struct s_14050f9d0_2 *)(v14)), a3);
    sub_144ea5460(((struct s_1403c9470_0 *)(local_1cc)));
    return;
}
