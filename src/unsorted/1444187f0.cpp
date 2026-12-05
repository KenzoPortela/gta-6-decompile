#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444187f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140180fe0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6450.h"

uint64_t class_14660ac70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444187f0_32 *v1;
    uint64_t v2;
    uint16_t v3;
    struct s_1444187f0_34 *v4;
    uint32_t v5;

    v1 = (struct s_1444187f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint16_u *)(sub_144e59150(v1->f0x9c_32) + 348);
        v4 = (struct s_1444187f0_34 *)sub_144ef6450(v3);
        v5 = ~v4->f0x98_32 & this->f0x14_32;
        v2 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 == 0);
    }
    return v2;
}
