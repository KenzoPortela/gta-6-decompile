#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14185f4b0.h"
#include "unsorted/140003340.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1400bb520.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140472b90.h"
#include "unsorted/1410d7ff0.h"
#include "unsorted/141793880.h"
#include "unsorted/14185f6d0.h"
#include "unsorted/142125580.h"
#include "unsorted/145033d30.h"
#include "unsorted/14517eba0.h"

void class_14668a620::vf9(struct s_140003340_34 *a2, void *a3)
{
    sub_14185f610(((struct class_14668a800 *)(this)), a2, a3, 1); return;
}

void class_14668af90::vf9(struct s_140003340_34 *a2, void *a3)
{
    int32_t v1, v3;
    int64_t v2;
    uint16_t v4, v13, v14;
    struct s_14185f4c0_32 *v5;
    void *v6, *v7;
    uint64_t v8, v10, v15;
    uint32_t v9;
    struct s_14185f4c0_34 *v11;
    struct s_14185f4c0_36 *v12;
    uint8_t local_48[8];

    v1 = this->f0x24_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint16_u *)(this->f0x28_64 + (v2 << 1));
        v5 = (struct s_14185f4c0_32 *)sub_145033d30();
        v6 = (void *)(v5->f0x8_64 + v4 * v5->f0x14_32);
        v7 = ((char *)(v6)) + 56;
        v8 = *(uint64_u *)v7;
        if (a2->f0x10_32 != (uint32_t)v8) goto continue_b14;
        VCALL(a3, 125)(a3, local_48, v8);
        v9 = *(uint32_u *)local_48;
        v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
        if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) {
            v3 = this->f0x24_32;
        } else {
            v11 = ((struct s_14185f4c0_34 *)(*(ptr_u *)v10));
            if (v11 == NULL) {
                v3 = this->f0x24_32;
            } else {
                v12 = ((struct s_140039400_35 *)(*(ptr_u *)(v11->f0x8_64 + 32)));
                if (v12 == NULL) {
                    v3 = this->f0x24_32;
                } else {
                    if (v12->f0x10_8 == 6) {
                        v13 = *(uint16_u *)&local_48[4];
                        if (v13 != 0xfffe) {
                            v14 = (uint16_t)sub_1403dc2f0(v11, v13);
                            if (v14 == 0xffff) {
                                v3 = this->f0x24_32;
                                goto continue_b14;
                            }
                            if (v14 >= v12->f0x9a_16) {
                                v3 = this->f0x24_32;
                                goto continue_b14;
                            }
                            if (*(uint64_u *)(v12->f0x70_64 + ((uint64_t)v14 << 3)) == 0) {
                                v3 = this->f0x24_32;
                                goto continue_b14;
                            }
                        }
                    }
                    v15 = *(uint64_u *)local_48;
                    if ((v15 & 0xffffffffffff) == (v8 & 0xffffffffffff)) {
                        v3 = this->f0x24_32;
                    } else {
                        sub_142125580(this, ((struct s_142125580_1 *)(v6)));
                        *(uint64_u *)v7 = v15;
                        sub_1402b3ac0(((struct s_1402b3620_1 *)(this)), ((struct s_1402b3a00_0 *)(v6)));
                        sub_14517f350(((struct s_1400910d0_0 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), ((struct class_14668a800 *)(this)));
                        v3 = this->f0x24_32;
                    }
                }
            }
        }
    continue_b14:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_14185f610(struct s_14185f610_0 *a1, struct s_14185f610_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1;
    uint64_t local_30;

    local_30 = 0xffffffff00000000;
    v1 = sub_14185f6d0(a2->f0x10_32, a3, a1->f0x18_64, &local_30);
    if (a4 == 0) {
        if ((uint8_t)v1 != 0) {
            a1->f0x18_64 = local_30;
        }
        local_30 = 0xffffffff00000000;
        if ((uint8_t)sub_14185f6d0(a2->f0x10_32, a3, a1->f0x20_64, &local_30) != 0) {
            a1->f0x20_64 = local_30;
        }
    } else {
        if ((uint8_t)v1 != 0) {
            sub_141793880(a1, 0, local_30);
        }
        local_30 = 0xffffffff00000000;
        if ((uint8_t)sub_14185f6d0(a2->f0x10_32, a3, a1->f0x20_64, &local_30) != 0) {
            sub_141793880(a1, 1, local_30);
        }
    }
    return;
}
