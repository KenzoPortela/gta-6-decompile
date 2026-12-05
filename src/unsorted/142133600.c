#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142133600.h"
#include "unsorted/14013b010.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403dde80.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e37130.h"

int8_t sub_142133600(struct s_142133600_0 *a1)
{
    uint32_t v1;
    struct s_142133600_33 *v2;

    v1 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v2 = (struct s_142133600_33 *)sub_144e371c0(v1);
    if (v2 == NULL || (v2->f0x63_8 & 2) == 0) {
        sub_1403ddef0((void *)a1 + 56);
    }
    return 1;
}
