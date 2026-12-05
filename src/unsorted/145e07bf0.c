#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e07bf0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141353760.h"
#include "unsorted/1417b13a0.h"
#include "unsorted/1449b0690.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1465d6c50__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint8_t v1;
    uint128_t v2;
    struct s_145e07bf0_32 *v3;
    uint64_t local_10;

    local_10 = 0;
    if (sub_1417b13e0(a2, &local_10) == 0) {
        v1 = 0;
    } else {
        v2 = sub_141353760(sub_144e6ea00(a2, 0));
        v3 = (struct s_145e07bf0_32 *)local_10;
        v1 = v3->f0x2e4_f32 >= as_f32((uint32_t)v2);
    }
    return v1;
}
