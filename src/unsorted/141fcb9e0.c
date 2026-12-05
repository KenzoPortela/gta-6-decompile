#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fcb9e0.h"
#include "unsorted/140088c70.h"
#include "unsorted/1401292b0.h"
#include "unsorted/1404246d0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f16940.h"

int8_t sub_141fcb9e0(struct s_141fcb9e0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v2;
    uint32_t local_20;
    uint32_t local_1c;

    if (a1->f0x4_8 != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_144e7ac10(a1);
        if ((uint8_t)v2 == 0) {
            v1 = (v2 & 0xffffffffffffff00) | a1->f0x4_8;
        } else {
            sub_144f16940(a1, &local_20);
            sub_144da2470(*(uint32_u *)&g_1493f3670, *(uint32_u *)&g_1493f3674, &local_1c, local_20);
            v1 = sub_140424fd0(&g_1493f3668, local_1c);
            a1->f0x4_8 = v1;
        }
    }
    return (uint8_t)v1 & 1;
}
