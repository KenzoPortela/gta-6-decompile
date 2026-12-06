#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f5920.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"

int32_t sub_1444f5920(struct s_1444f5920_0 *a1)
{
    struct s_1444f5920_32 *v1;
    struct s_1444f5920_34 *v2;
    struct s_1444f5920_35 *v3;
    uint32_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1444f5920_32 *)sub_144da10f0(a1->f0x9c_32);
    if (*(uint32_u *)(v1->f0x650_64 + 16) != 3) {
        return 0;
    }
    v2 = (struct s_1444f5920_34 *)v1->f0x660_64;
    if (v2->f0x10_32 == 0) {
        v3 = (struct s_1444f5920_35 *)sub_144f3ea40(v2, 238);
        if (v3 == NULL) {
            v4 = 0;
        } else if ((v3->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
            v4 = 3;
        } else {
            v4 = (uint32_t)(uint8_t)sub_1403e6060(v3) + 1;
        }
    } else {
        v4 = 0;
    }
    return v4;
}
