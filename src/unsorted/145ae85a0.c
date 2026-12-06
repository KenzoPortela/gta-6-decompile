#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ae85a0.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140155240.h"
#include "unsorted/14077edd0.h"

int32_t class_146564220__vf3(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_145ae85a0_32 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;

    v1 = *(ptr_u *)&g_14abbeee8;
    v2 = (uint64_t)a2 * 568;
    v1->f0x460_64 = a3;
    v1->f0x468_64 = a4;
    v3 = *(uint8_t *)(g_14abbf424 + v2);
    if (v3 == 255) {
        v4 = v3;
    } else {
        v4 = (uint32_t)v3 << 4;
        v5 = *(uint64_u *)(g_14abbf3e0 + v2) + v4;
        *(uint64_u *)v5 = a3;
        *(uint64_u *)(v5 + 8) = a4;
    }
    return v4;
}
