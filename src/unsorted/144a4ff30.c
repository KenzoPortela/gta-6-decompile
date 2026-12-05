#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a4ff30.h"
#include "unsorted/140003340.h"
#include "unsorted/1401ef950.h"
#include "unsorted/14042eb80.h"
#include "unsorted/145145d00.h"
#include "unsorted/145227760.h"

void sub_144a4ff30(struct s_144a4ff30_0 *a1, float a2)
{
    struct s_144a4ff30_33 *v1;
    uint128_t v2;
    uint32_t local_2c;

    if ((a1->f0xb2e_8 & 0x40) == 0) {
        return;
    }
    local_2c = 0;
    v1 = *(ptr_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_145146ab0((void *)v1 + (uint64_t)v1->f0x10_32 * 48 + 24, 0x47964fa9, &local_2c);
        v2 = local_2c;
    }
    sub_14042fa70(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80), 0x47964fa9, insert128(v2, as_u32(as_f32((uint32_t)v2) + a2), 0, 32));
    return;
}
