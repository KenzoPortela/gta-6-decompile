#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f600c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006afe0.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/143a8a380.h"
#include "unsorted/143d44eb0.h"
#include "unsorted/144e68150.h"
#include "unsorted/144f60150.h"

void sub_144f600c0(struct s_144f600c0_0 *a1)
{
    struct s_144f600c0_32 *v1;
    uint16_t v2;
    struct s_144f600c0_33 *v3;
    uint64_t v4;
    struct s_143a8c470_2 *v5;

    if ((uint8_t)sub_144f60150(a1) == 0) {
        return;
    }
    v1 = (struct s_144f600c0_32 *)sub_144e68150(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4a0_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_144f600c0_33 *)v1->f0x498_64;
    v4 = (uint64_t)((uint32_t)v2 << 2) * 3;
    for (;;) {
        v5 = (struct s_143a8c470_2 *)sub_143d44f40(v1->f0x304_32, v1->f0x308_64, v3->f0x0_32);
        if (v5 != NULL) {
            sub_143a8cd00(a1, v5, v3);
        }
        if (v4 == 12) break;
        v3 = (void *)v3 + 12;
        v4 = v4 - 12;
    }
    return;
}
