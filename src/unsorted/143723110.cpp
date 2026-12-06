#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143723110.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140114120.h"
#include "unsorted/1409559f0.h"
#include "unsorted/1437230a0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fe0120.h"

int32_t class_1464f3e30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143723110_32 *v1;
    struct s_1409559f0_0 *v2;
    uint8_t v3;

    v1 = (struct s_143723110_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1409559f0_0 *)sub_144fe0500(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x15_8 != 0) {
        v3 = 1;
        return sub_1409559f0(v2, this->f0x14_8, 1, v3 & 1);
    }
    if (this->f0x16_8 != 1) {
        v3 = 0;
    } else {
        if ((uint8_t)sub_1409559f0(v2, this->f0x14_8, 1, 1) != 0) {
            return 0;
        }
        v3 = this->f0x15_8;
    }
    return sub_1409559f0(v2, this->f0x14_8, 1, v3 & 1);
}
