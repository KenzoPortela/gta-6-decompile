#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4a4d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/140bc0b90.h"
#include "unsorted/1443ff900.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"

int32_t class_1466164d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4a4d0_32 *v1;
    uint32_t v2;
    struct s_145e4a4d0_33 *v3;
    struct s_145e4a4d0_34 *v4;
    float v5, v6;

    v1 = (struct s_145e4a4d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_145e4a4d0_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_145e4a4d0_34 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v3->f0x650_64)), 137);
            if (v4 == NULL) {
                v2 = 0;
            } else if ((v4->f0xd0_32 & 0x1fc0000) != 0x80000) {
                v2 = 0;
            } else {
                v5 = v4->f0xd4_f32;
                if (v5 >= this->f0x14_f32) {
                    v6 = this->f0x18_f32;
                    if (0.0f > v6) {
                        v2 = 1;
                    } else {
                        v2 = v6 >= v5;
                    }
                } else {
                    v2 = 0;
                }
            }
        }
    }
    return v2;
}
