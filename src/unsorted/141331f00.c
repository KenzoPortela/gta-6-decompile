#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141331f00.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/140188d30.h"
#include "unsorted/140557b60.h"
#include "unsorted/14529f910.h"

struct class_146209880 *sub_141331f00(struct class_146209880 *a1, uint32_t a2)
{
    struct s_141331f00_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    bool v6;

    class_146209880__dtor(a1);
    if (a2 == 0) {
        return a1;
    }
    v1 = *(ptr_u *)&g_14ab5d008;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x28_64 + (v2 >> 3);
    *(uint8_t *)v3 = *(uint8_t *)v3 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7));
    v4 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    for (;;) {
        *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2) = v4;
        v5 = v1->f0x20_64;
        v6 = v4 == v5;
        v1->f0x20_64 = v6 ? ((v4 & 0xffffffff00000000) | v2) + 0x100000000 : v5;
        if (v4 != v5) {
            v4 = v6 ? v4 : v5;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1);
    }
    return a1;
}
