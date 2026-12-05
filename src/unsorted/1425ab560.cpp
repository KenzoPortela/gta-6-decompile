#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425ab560.h"
#include "unsorted/1404a4f40.h"
#include "unsorted/140951dd0.h"
#include "unsorted/140f160e0.h"
#include "unsorted/144dd3140.h"

void class_1461fed58::vf1(struct s_1404a5170_0 *a2, struct s_1425ab560_2 *a3)
{
    struct s_1425ab560_32 *v1;
    uint128_t v2;

    if ((uint8_t)sub_144dd33e0(((void *)(a3->f0x0_64)), ((struct s_144dd3390_0 *)(a3->f0x8_64)), 63, 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1425ab560_32 *)a3->f0x0_64;
    }
    ((void (*)(FD_ANYARGS))sub_140951dd0)(a2, v1->f0xd_32,   &v2);
    this->f0x10_32 = v2;
    return;
}
