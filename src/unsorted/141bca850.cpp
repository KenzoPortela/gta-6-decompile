#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bca850.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400686d0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1438bbd90.h"
#include "unsorted/1438bbdf0.h"
#include "unsorted/1438bbed0.h"
#include "unsorted/1438bc1c0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f39a00.h"
#include "unsorted/145238e40.h"
#include "unsorted/1453e5f20.h"
#include "unsorted/14546b690.h"
#include "unsorted/14546c910.h"
#include "unsorted/1458b29b0.h"
#include "unsorted/1458b29c0.h"
#include "unsorted/1458b2a90.h"

int32_t class_146516e30::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                return sub_141bca950(this);
            }
            if (a3 == 2) {
                sub_141bcaae0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1458b29b0(this);
            return 0;
        }
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_141bca9c0(this);
                return 0;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1458b2a90(this);
            return 0;
        case 1:
            return 1;
        case 2:
            if (a3 == 2) {
                sub_1438bbfe0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1438bbed0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438bbdf0(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438bc160(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438bc0c0(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 4:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t sub_141bca950(struct class_146516e30 *a1)
{
    uint32_t v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((uint8_t)sub_1453e5f20(((struct s_1401774e0_36 *)(a1)), 228) != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 4);
    }
    if ((int32_t)a1->f0x128_32 > -1) {
        v1 = 0;
    } else if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        v1 = 2;
    } else {
        sub_1458b29c0(a1);
        v1 = 0;
    }
    sub_144ecf9b0();
    return v1;
}

void sub_141bca9c0(struct class_146516e30 *a1)
{
    struct s_141bca9c0_32 *v1;
    struct s_141bca9c0_33 *v2;
    uint64_t v3, v7, v8, v9, v10;
    struct s_141bca9c0_34 *v4;
    struct s_14546b690_1 *v5;
    uint32_t v6;
    uint64_t local_48;
    uint8_t local_40[32];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_141bca9c0_32 *)a1->f0x10_64;
    v2 = (struct s_141bca9c0_33 *)sub_144f02de0(v1->f0x9c_32);
    if (a1->f0x12c_8 != 1) {
        if (a1->f0x12d_8 != 1) {
            if (v2 != NULL) {
                if ((int32_t)a1->f0x128_32 <= -1 && v2->f0x18_32 != 0) {
                    v3 = sub_144f02e70(v2, 0);
                    a1->f0x128_32 = v3;
                    v4 = (struct s_141bca9c0_34 *)sub_144f02e60((uint32_t)v3);
                    if (v4 == NULL) {
                        v5 = NULL;
                    } else {
                        v6 = v4->f0xe80_32;
                        if ((uint8_t)sub_144e23ca0(v6, v1) != 0) {
                            a1->f0xca_8 = a1->f0xca_8 | 2;
                            v7 = 1;
                            sub_14546c910(((struct s_1401774e0_36 *)(a1)), v7);
                            sub_144ecf9b0();
                            return;
                        }
                        v5 = (struct s_14546b690_1 *)sub_144f3a220(v6);
                    }
                    sub_14546b690(((char *)((void *)a1)) + 288, v5);
                    v8 = 2;
                    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v8);
                    sub_144ecf9b0();
                    return;
                }
            }
            a1->f0xdc_8 = a1->f0xdc_8 + 1;
            local_48 = (uint64_t)a1;
            *(ptr_u *)local_40 = &local_48;
            *(ptr_u *)&local_40[8] = (void *)sub_1438bc1c0;
            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
        } else {
            v9 = 2;
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), v9);
        }
    } else {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        v10 = 1;
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), v10);
    }
    sub_144ecf9b0();
    return;
}

void sub_141bcaae0(struct class_146516e30 *a1)
{
    int32_t v1;
    struct s_141bcaae0_32 *v2;
    uint32_t v3;
    struct s_141bcaae0_33 *v4;
    struct s_141bcaae0_34 *v5;
    uint8_t v6;
    uint8_t local_58[12];
    uint8_t local_48[32];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = a1->f0x128_32;
    if (v1 >= 0) {
        v2 = (struct s_141bcaae0_32 *)a1->f0x10_64;
        v3 = v2->f0x9c_32;
        v4 = (struct s_141bcaae0_33 *)sub_144e59150(v3);
        v5 = (struct s_141bcaae0_34 *)sub_145238e40(v3);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x14_32 == 6;
        }
        if (v6 == 0 && (v4->f0x10_32 & 4) == 0) {
            *(ptr_u *)local_48 = local_58;
            *(ptr_u *)&local_48[8] = (void *)sub_1438bbd90;
            *(ptr_u *)local_58 = v2;
            *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
            *(uint32_u *)&local_58[8] = v1;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        }
        a1->f0x128_32 = 0xffffffff;
    }
    a1->f0x12c_8 = 0;
    sub_144ecf9b0();
    return;
}
