#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e75dd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140661a20.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140b808a0.h"
#include "unsorted/140fc2c90.h"
#include "unsorted/1437e29b0.h"
#include "unsorted/144eae470.h"
#include "unsorted/144eda820.h"
#include "unsorted/1451cabb0.h"

uint64_t class_1466854c0::sub_145e75dd0(uint8_t a2)
{
    struct s_145e75dd0_32 *v1;
    uint32_t v2, v5, v6;
    struct s_145e75dd0_33 *v3;
    struct s_145e75dd0_34 *v4;
    struct s_1437e29b0_0 *v7;

    v1 = (struct s_145e75dd0_32 *)sub_144eae890(this->f0x110_32);
    if (v1 != NULL) {
        if (a2 == 0) {
            v2 = v1->f0x9c_32;
            v3 = (struct s_145e75dd0_33 *)sub_144eda820(v2);
            v4 = (struct s_145e75dd0_34 *)sub_1451cada0(v2);
            if (v3 != NULL && v4 != NULL) {
                v3->f0x13_8 = v3->f0x13_8 & 0xbf;
                v5 = this->f0x540_32;
                if (v5 != -1 && v5 == v3->f0x150_32) {
                    if ((uint8_t)sub_140b808a0(v4->f0x8_64, 0) != 0) {
                        sub_1409a0580(((struct class_146302ea0 *)(v3)), 0);
                    }
                    sub_140fc2cd0(((struct s_140fc2ce0_0 *)(((char *)((void *)v4)) + 5968)), 14);
                }
            }
            v6 = this->f0x548_32;
            if (v6 != 0) {
                v7 = (struct s_1437e29b0_0 *)sub_1406663a0(v1->f0x9c_32);
                if (v7 != NULL) {
                    sub_1437e29b0(v7, v6);
                }
                this->f0x548_32 = 0;
            }
        }
    }
    this->f0x53c_64 = 0xffffffff00000000;
    this->f0x538_8 = 0;
    this->f0x544_32 = 0;
    return 0xffffffff00000000;
}
