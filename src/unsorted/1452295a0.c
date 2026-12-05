#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452295a0.h"
#include "unsorted/14031f740.h"
#include "unsorted/144da42e0.h"
#include "unsorted/145088850.h"
#include "unsorted/1452295f0.h"
#include "unsorted/145229600.h"

int8_t sub_1452295a0(struct s_1452295a0_0 *a1)
{
    uint64_t v1, v4, v5;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_145229600(a1->f0x22_8);
    if ((uint8_t)sub_1452295f0(a1->f0x20_16) != 0 || (uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x1c_32;
        v4 = sub_145090400(v3);
        v5 = sub_144da4370(v3);
        v2 = ((uint8_t)v5 ^ 1) | (uint8_t)v4;
    }
    return v2;
}
