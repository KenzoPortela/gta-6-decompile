#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142025690.h"
#include "unsorted/140001000.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/140fc2fc0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f874e0.h"
#include "unsorted/1450af8d0.h"

int32_t class_14640cc30::vf28()
{
    struct s_142025690_32 *v1;
    uint32_t v2, v3;
    struct s_142025690_33 *v4;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_142025690_32 *)this->f0x10_64;
    if (sub_140fc33d0(((struct s_1401774e0_36 *)(this))) == 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144e72530(v3) != 0) {
        if ((uint8_t)sub_140dcf180(v3) != 0) {
            if ((uint8_t)sub_144f874e0(v3) != 0) {
                v2 = 1;
                sub_144ecf9b0();
                return v2;
            }
        }
    }
    v4 = (struct s_142025690_33 *)sub_144dd7540(v3);
    if (v4 != NULL && (v4->f0x10_8 & 0x20) != 0) {
        if ((uint8_t)sub_1450b04f0(v4) == 0) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
    }
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}
