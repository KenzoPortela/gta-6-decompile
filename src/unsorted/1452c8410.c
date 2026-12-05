#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452c8410.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1404184a0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144ee3000.h"
#include "unsorted/1452c8460.h"

int8_t sub_1452c8410(struct s_1452c8410_0 *a1)
{
    struct s_1452c8410_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1452c8410_32 *)a1->f0x10_64;
    v2 = sub_1452c8460(a1);
    v3 = sub_144ee3c10(v1, (uint32_t)v2);
    if ((uint16_t)v3 == 0xffff) {
        return 1;
    }
    return sub_144e3f970(*(uint64_u *)(a1->f0x10_64 + 368), (uint16_t)v3);
}
