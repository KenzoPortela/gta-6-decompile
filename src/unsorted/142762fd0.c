#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142762fd0.h"
#include "unsorted/1401da720.h"
#include "unsorted/140661a20.h"

uint64_t sub_142762fd0(uint32_t a1)
{
    struct s_142762fd0_32 *v1;
    uint32_t v2;

    if ((int32_t)a1 >= 0) {
        v1 = *(ptr_u *)&g_1492d7d90;
        if (v1->f0xc_32 > a1) {
            v2 = a1 & 0xffffff;
            return (~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0;
        }
    }
    return 0;
}
