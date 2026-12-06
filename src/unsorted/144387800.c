#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144387800.h"
#include "unsorted/14001bbd0.h"
#include "unsorted/140092d10.h"
#include "unsorted/140eccac0.h"
#include "unsorted/144e46cc0.h"

int32_t sub_144387800(struct s_144387800_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_140eccb40(a1->f0x20_64) == 0) {
        return 0;
    }
    v1 = a1->f0x30_32;
    return sub_140092d10(*(uint64_u *)(sub_144e47e90(a1) + 0x3b30), v1);
}
