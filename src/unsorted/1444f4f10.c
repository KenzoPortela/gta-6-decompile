#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f4f10.h"
#include "unsorted/140001000.h"
#include "unsorted/140080b90.h"
#include "unsorted/141f7cc40.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"

int32_t sub_1444f4f10(struct s_1444f4f10_0 *a1)
{
    uint32_t v1, v4;
    int32_t v2;
    uint64_t v3;
    struct s_1444f4f10_33 *v5;

    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = a1->f0x9c_32;
    v2 = (uint32_t)sub_141f7cc40(v1, 141);
    if (v2 <= -1) {
        if ((int32_t)sub_141f7cc40(v1, 142) < 0) {
            return 0xffffffff;
        }
    }
    v3 = sub_141f7cc40(v1, 142);
    if (v2 == 0 || (uint32_t)v3 == 0) {
        v4 = 0xffffffff;
    } else {
        v5 = (struct s_1444f4f10_33 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v1, 142)   + 1616), 45);
        if (v5 == NULL) {
            v4 = 0xffffffff;
        } else {
            v4 = v5->f0x128_32;
        }
    }
    return v4;
}
