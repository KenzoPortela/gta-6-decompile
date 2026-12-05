#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142080620.h"
#include "unsorted/141287080.h"
#include "unsorted/1415f4bf0.h"
#include "unsorted/144d9a260.h"

void sub_142080620(struct s_142080620_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x14_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    sub_141287080((void *)a1 + 32); return;
}
