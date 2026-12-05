#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a38c00.h"
#include "unsorted/140001000.h"
#include "unsorted/14086fec0.h"

int8_t sub_141a38c00(struct class_146216120 *a1, struct s_141a38c00_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_141a38c00_32 *v2;
    uint64_t v5;
    uint8_t v6;

    a2->f0xa0_64 = a1->f0xa0_64;
    v1 = a1->f0x100_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v5 = 0;
    }
    VCALL(a2, 140)(a2, v5);
    a2->f0xfc_8 = a1->f0xfc_8;
    v6 = a1->f0xfd_8;
    a2->f0xfd_8 = v6;
    return v6;
}
