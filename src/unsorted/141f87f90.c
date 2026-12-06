#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f87f90.h"
#include "unsorted/1401ea900.h"
#include "unsorted/1401ff510.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145310cd0.h"

void sub_141f87f90(struct s_141f87f90_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    float v3;
    bool v4;

    if (a1->f0x13f_8 != 1) {
        return;
    }
    v1 = *(uint32_u *)(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)) + 156);
    if ((uint8_t)sub_1401eaa10(v1) != 0) {
        return;
    }
    v2 = sub_144e6ea40(v1);
    if (v2 != 0) {
        v3 = as_f32((uint32_t)sub_1401ff510(sub_144e6e9f0(v2), 0x386a21bf));
        v4 = f32_unordered(v3, 0.0f);
        if (!f32_lessgreater(v3, 0.0f) && !v4) {
            a1->f0x13f_8 = 0;
        }
    }
    return;
}
