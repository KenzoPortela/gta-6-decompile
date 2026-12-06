#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14324e990.h"
#include "unsorted/140005970.h"
#include "unsorted/140203d10.h"
#include "unsorted/14324e360.h"
#include "unsorted/143329a90.h"
#include "unsorted/1457d1ec0.h"

uint64_t sub_14324e990(struct s_14324e990_0 *a1, struct s_143329a90_1 *a2)
{
    uint64_t v1;

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x6648_8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a2 == NULL) {
        return sub_1457d1ec0(&g_146adadc8, 1, 1427, 0xc9d32c24);
    }
    return sub_143329a90(*(uint64_u *)&g_14a922f98 + 8, a2);
}
