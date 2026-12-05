#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a8c9b0.h"
#include "unsorted/140001000.h"
#include "unsorted/141a8ca60.h"
#include "unsorted/144e3f120.h"
#include "unsorted/145491cc0.h"
#include "unsorted/145cee360.h"

int32_t sub_141a8c9b0(struct s_141a8c9b0_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v3;
    bool v2;
    void *v4;

    v1 = sub_145491cc0(a1->f0x3f0_32, a1->f0x3f4_8);
    v2 = sub_145491cc0(a1->f0x330_32, a1->f0x334_8) != 0;
    if ((uint8_t)sub_141a8ca40(a1->f0x714_32) != 0) {
        v3 = (rdi & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v2);
    }
    v4 = (void *)a1 + 672;
    if (v1 != 0) {
        sub_141a8ca60(v4, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    if (v2) {
        sub_145cee360(v4);
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | 0);
}

int8_t sub_141a8ca40(uint32_t a1)
{
    return sub_144e3f230(a1 + 1500, *(uint32_u *)&g_14abbef40);
}
