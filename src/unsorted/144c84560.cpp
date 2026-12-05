#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c84560.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14006e840.h"
#include "unsorted/14006fe50.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401ad1e0.h"
#include "unsorted/1401ad260.h"
#include "unsorted/140488dc0.h"
#include "unsorted/1404e1e90.h"
#include "unsorted/1406e27b0.h"
#include "unsorted/140a5c580.h"
#include "unsorted/140a5c600.h"
#include "unsorted/140b385b0.h"
#include "unsorted/140f5ec40.h"
#include "unsorted/143be5890.h"
#include "unsorted/143c43ee0.h"
#include "unsorted/143c44bf0.h"
#include "unsorted/144c84300.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145218c30.h"
#include "unsorted/145227760.h"
#include "unsorted/145318210.h"
#include "unsorted/1453587f0.h"
#include "unsorted/1457c1680.h"

void class_14670e330::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        this->sub_144c84680(); return;
    }
    return;
}

void class_14670e330::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c84570_32 *v1;
    struct s_143be5890_0 *v2;
    uint32_t v3, v4, v5, v6;
    uint8_t local_30[8];

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c84570_32 *)sub_143c43ee0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143be5890_0 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(this->f0x8_64 + 56);
    if ((uint8_t)VCALL(v1, 81)(v1)   == 0) {
        v4 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_30)), v3);
        if (*(uint8_t *)local_30 == 0) {
            v4 = 0xffffffff;
        } else {
            v4 = *(uint32_u *)&local_30[4];
        }
    }
    v5 = *(uint32_u *)(this->f0x8_64 + 68);
    if (v5 < 2) {
        if (v5 == 1) {
            sub_1457c16e0(v1, v4);
        }
    } else if ((uint8_t)sub_145318210(v2, v4) != 0) {
        sub_143be5890(v2, v4);
    }
    v6 = *(uint32_u *)(this->f0x8_64 + 60);
    if (v6 == 4) {
        sub_140488dc0(v1, v4); return;
    }
    if (v6 != 3) {
        if (v6 != 0) {
            return;
        }
        if (this->f0x98_8 == 0) {
            sub_140488dc0(v1, v4); return;
        }
    }
    sub_140488dd0(v1, v4, __noarg); return;
}

void class_14670e330::sub_144c84680()
{
    void *v1, *v19;
    struct s_144c84680_32 *v2;
    struct s_144c84680_33 *v3;
    struct s_144c84680_34 *v4;
    uint64_t v5, v17, v18;
    uint8_t v6;
    struct s_144c84680_35 *v7;
    uint32_t v8, v9, v11;
    struct s_144c84680_36 *v10, *v16, *v20;
    int32_t v12, v15;
    struct s_143c44bf0_1 *v13, *v21;
    uint128_t v14, v22;
    uint8_t local_a8[52];
    uint8_t local_74[28];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c84680_32 *)sub_143c43ee0(((struct s_1403805c0_0 *)(v1)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c84680_33 *)sub_144dd11e0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v3->f0x305_8 = v3->f0x305_8 | 0x10;
    sub_145218c30(v2);
    v4 = (struct s_144c84680_34 *)v2->f0x28_64;
    if (v4 == NULL || v4->f0x8_64 == 0) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v2))->class_14633e180__vf63_off1(3);
    }
    if (class_1462e6510__vf21((struct class_1462e6510 *)v2) == 0) {
        sub_1406e2d90(v2, 0);
    }
    v5 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v2)));
    if (v5 != 0) {
        v6 = *(uint8_t *)(v5 + *(uint8_t *)&g_14ab7f600 + 192);
        if (v6 != 255) {
            v7 = ((struct s_14016e410_2 *)(*(ptr_u *)(v5 + ((uint64_t)v6 << 3) + 16)));
            if (v7 != NULL) {
                v7->f0x70_8 = 1;
                sub_1401ad260(((struct s_1401ad260_0 *)(v7)), 1);
            }
        }
    }
    v8 = *(uint32_u *)(this->f0x8_64 + 56);
    if ((uint8_t)VCALL(v2, 81)(v2)   == 0) {
        v9 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v2, 21)(v2))), ((struct s_14002cac0_1 *)(local_74)), v8);
        if (*(uint8_t *)local_74 == 0) {
            v9 = 0xffffffff;
        } else {
            v9 = *(uint32_u *)&local_74[4];
        }
    }
    v10 = (struct s_144c84680_36 *)this->f0x8_64;
    v11 = v10->f0x3c_32;
    v12 = v10->f0x44_32;
    if (v11 <= 4) {
        switch ((uint64_t)v11) {
        case 0:
            this->f0x98_8 = (uint8_t)sub_144e25430(v2, v9);
            break;
        case 1: case 4:
            sub_140488dd0(v2, v9, __noarg);
            break;
        case 2: case 3:
            sub_140488dc0(v2, v9);
            break;
        default:
            __unreachable();
        }
    }
    if (v12 < 2) {
        if (v12 != 1) {
            if (*(uint32_u *)(this->f0x8_64 + 60) == 5) {
                sub_1457c16e0(v2, v9); return;
            }
            return;
        }
        this->f0x98_8 = (uint8_t)sub_144e25430(v2, v9);
        if ((uint8_t)sub_145318210(((struct class_146545240 *)(v3)), v9) != 0) {
            sub_143be5890(((struct class_146545240 *)(v3)), v9);
        }
        v13 = ((struct s_140003340_34 *)(*(ptr_u *)(this->f0x8_64 + 72)));
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_48);
        v14 = sub_143c44bf0(((struct class_1463cd830 *)(local_48)), v13);
        sub_140b38ae0(v2, v9, v14, 1);
        v15 = v12;
    } else {
        *(uint64_u *)local_74 = 3;
        v16 = (struct s_144c84680_36 *)this->f0x8_64;
        if (v16->f0x44_32 == 0) {
            v15 = v12;
        } else {
            *(uint32_u *)&local_a8[48] = v12;
            *(ptr_u *)&local_74[20] = v3;
            v17 = 0;
            v18 = 0;
            do {
                v19 = (void *)(v16->f0x48_64 + v17);
                sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_58);
                *(uint32_u *)(local_a8 + (v18 << 2) + 60) = (uint32_t)sub_143c44bf0(((struct class_1463cd830 *)(local_58)), ((struct s_140003340_34 *)(v19)));
                v18 = v18 + 1;
                v16 = (struct s_144c84680_36 *)this->f0x8_64;
                v17 = v17 + 32;
            } while (v18 < v16->f0x44_32);
            *(uint32_u *)&local_74[4] = v18;
            v3 = ((struct s_1404e1e90_32 *)(*(ptr_u *)&local_74[20]));
            v15 = *(uint32_u *)&local_a8[48];
        }
        sub_140a5c600(((struct class_146545240 *)(v3)), v9, local_74);
        sub_140a5c580(((struct s_1400016d0_33 *)(sub_145228e00(((struct s_1403805c0_0 *)(v1))))), v9, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    if (v15 >= 1) {
        v20 = (struct s_144c84680_36 *)this->f0x8_64;
        if (v20->f0x50_8 != 0) {
            v21 = (struct s_143c44bf0_1 *)v20->f0x48_64;
            sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_50);
            v22 = sub_143c44bf0(((struct class_1463cd830 *)(local_50)), v21);
            sub_140b388f0(v2, v9, v22, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
        }
    }
    if (*(uint32_u *)(this->f0x8_64 + 60) == 5) {
        sub_1457c16e0(v2, v9); return;
    }
    return;
}
