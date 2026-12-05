#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e6af90.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140fca460.h"
#include "unsorted/14161db30.h"
#include "unsorted/141897770.h"
#include "unsorted/141a70400.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f47530.h"

int32_t sub_145e6af90(struct s_145e6af90_0 *a1, struct s_145e6af90_1 *a2)
{
    uint32_t v1;
    struct s_14189ac40_0 *v2;
    struct s_14189ac40_1 *v3;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141a71e80(a1) != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144f47530(v1) != 0) {
        return 0;
    }
    if (sub_144f3e9a0(v1, 0, 0xffffffff) == 0) {
        return 0;
    }
    v2 = (struct s_14189ac40_0 *)sub_14189aa80(a1->f0x48_64, a2);
    if (v2 != NULL) {
        v3 = (struct s_14189ac40_1 *)sub_144f12500(a2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_14189ac40(v2, v3) != 0) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
