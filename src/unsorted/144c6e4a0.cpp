#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c6e4a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140057af0.h"
#include "unsorted/1413c69d0.h"
#include "unsorted/143c39820.h"
#include "unsorted/144c6e310.h"
#include "unsorted/144d9dab0.h"

uint64_t class_1467124c0::vf16()
{
    struct s_144c6e4a0_32 *v1;
    uint32_t v2;
    void *v3, *v4;

    sub_140004b40(&g_14ab41f78);
    v1 = (struct s_144c6e4a0_32 *)this->f0x8_64;
    v2 = v1->f0x3c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x40_64;
        v4 = v3 + ((uint64_t)v2 << 3);
        do {
            sub_1413c69d0(*(uint32_u *)v3, *(uint32_u *)(v3 + 4), this->f0x98_32);
            v3 = v3 + 8;
        } while (v3 != v4);
    }
    return sub_144d9dab0(&g_14ab41f78);
}
