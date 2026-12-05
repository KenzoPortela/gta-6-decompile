#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142044530.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140114490.h"
#include "unsorted/1404e1ec0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e587b0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/145203960.h"

int32_t class_1464fce90::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbp;
    struct s_142044530_32 *v1;
    struct s_142044530_33 *v2;
    uint32_t v3, v4;
    struct s_142044530_34 *v5;
    float v6;
    struct s_142044530_35 *v7;
    struct s_142044530_36 *v8;

    v1 = (struct s_142044530_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        rbp = 0;
        return rbp;
    }
    v2 = (struct s_142044530_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v2 == NULL) {
        rbp = 0;
        return rbp;
    }
    v3 = 0;
    for (;;) {
        v4 = (uint32_t)sub_144db6280(v2->f0x8_64);
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v3 < v4);
        if (v3 >= v4) {
            return rbp;
        }
        v5 = (struct s_142044530_34 *)sub_144db6390(((char *)((void *)v2)) + 64, v3);
        if (v5 == NULL) goto continue_b7;
        if (this->f0x18_8 == 0) {
            if ((uint8_t)sub_144da28f0(v5->f0x9c_32) != 0) goto continue_b7;
        }
        v6 = this->f0x14_f32;
        if (0.0f >= v6) {
            if ((uint8_t)sub_1450a0e20(v5, 0) != 0) {
                return rbp;
            }
        } else {
            v7 = (struct s_142044530_35 *)sub_144da10f0(v5->f0x9c_32);
            if (v7 == NULL) goto continue_b7;
            v8 = (struct s_142044530_36 *)sub_145203960(((void *)(v7->f0x650_64)), ((void *)(v7->f0x660_64)), 398, 1);
            if (v8 == NULL) goto continue_b7;
            if (v8->f0xd8_f32 >= v6) {
                return rbp;
            }
        }
    continue_b7:
        v3 = v3 + 1;
    }
}
