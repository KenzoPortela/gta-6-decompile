#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ca00d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/141460120.h"
#include "unsorted/14196aa80.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f39a00.h"

int32_t sub_141ca00d0(struct s_141ca00d0_0 *a1, void *a2)
{
    uint64_t rbx;
    int32_t v1;
    uint64_t v2;
    bool v3;

    sub_140004b40(&g_147effe30);
    v1 = a1->f0x1b4_32;
    if (v1 > 0) {
        v2 = 0;
        for (;;) {
            v3 = sub_144f3a220(*(uint32_u *)((void *)a1 + v2 + 504)) == (uint64_t)a2;
            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)v3;
            if (v3) {
                sub_144d9dab0(&g_147effe30);
                return rbx;
            }
            if ((uint64_t)((int64_t)v1 * 104 - 104) == v2) {
                sub_144d9dab0(&g_147effe30);
                return rbx;
            }
            v2 = v2 + 104;
        }
    }
    rbx = 0;
    sub_144d9dab0(&g_147effe30);
    return rbx;
}
