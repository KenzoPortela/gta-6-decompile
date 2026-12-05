#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e6a480.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14006a130.h"
#include "unsorted/140439a60.h"
#include "unsorted/1413c4300.h"
#include "unsorted/144678470.h"
#include "unsorted/144ef65c0.h"
#include "unsorted/144f39a00.h"

int32_t class_146660100::vf7()
{
    struct s_145e6a480_32 *v1;
    uint32_t v2, v4;
    struct s_145e6a480_33 *v3;
    struct s_145e6a480_34 *v5;

    v1 = (struct s_145e6a480_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 398) {
        return 0;
    }
    v2 = this->f0xd0_32;
    if ((uint8_t)sub_1413c4a20(v2) == 0) {
        if ((v2 & 0x1fc0000) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144678470(v2) == 0) {
            return 0;
        }
    }
    v3 = (struct s_145e6a480_33 *)this->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    if (sub_144f3a1d0(v4) != 0) {
        v5 = (struct s_145e6a480_34 *)sub_144ef65c0(((struct class_1463e5de0 *)(v3->f0x20_64)), v4, 0, 1, 1);
        if (v5 != NULL && (*(uint8_t *)(v5->f0x10_64 + 840) & 0x10) != 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
