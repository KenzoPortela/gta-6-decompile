#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c6e4a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140057af0.h"
#include "unsorted/1413c69d0.h"
#include "unsorted/143c39820.h"
#include "unsorted/144c6e310.h"
#include "unsorted/144d9dab0.h"

void class_1467124c0::vf16()
{
    struct s_144c6e4a0_32 *v1;
    uint32_t v2;
    void *v3, *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab41f78)));
    v1 = (struct s_144c6e4a0_32 *)this->f0x8_64;
    v2 = v1->f0x3c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x40_64;
        v4 = v3;
        do {
            sub_1413c69d0(*(uint32_u *)v4, *(uint32_u *)(((char *)(v4)) + 4), this->f0x98_32);
            v4 = ((char *)(v4)) + 8;
        } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v2 << 3));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41f78))); return;
}
