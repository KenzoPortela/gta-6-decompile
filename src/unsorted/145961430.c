#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145961430.h"
#include "unsorted/140096e60.h"
#include "unsorted/140a33330.h"
#include "unsorted/14134a6e0.h"
#include "unsorted/141c81fd0.h"
#include "unsorted/144e5f6d0.h"

int32_t sub_145961430(struct s_145961430_0 *a1, struct s_145961430_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    a2->f0x20_32 = 0;
    v1 = sub_144e60030();
    v2 = sub_141c81fd0(a1->f0x38_64, a2);
    if ((uint8_t)sub_140a33330(a1, (uint32_t)v1) != 0) {
        a2->f0x24_8 = a2->f0x24_8 | 0x10;
    }
    v3 = (uint32_t)sub_141c81fd0(a1->f0x38_64 + 0x220760, a2);
    return (uint32_t)v2 != -1 ? (uint32_t)v2 : v3;
}
