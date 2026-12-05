#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437409e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/140321750.h"
#include "unsorted/1405c6480.h"
#include "unsorted/140a0e730.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"

int32_t class_1465ee600::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437409e0_32 *v1;
    struct s_1437409e0_33 *v2;
    struct s_1437409e0_34 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (struct s_1437409e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1437409e0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1437409e0_34 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v2->f0x650_64)), 114);
    if (v3 != NULL) {
        if ((uint8_t)sub_1405c74a0(v3, 0) == 0) {
            return 0;
        }
        v4 = v3->f0xd0_32;
        if ((v4 & 0x1fc0000) == 0x180000) {
            v5 = sub_140a0e730(((struct s_1400016d0_33 *)(v3->f0x10_64)), v4, 1);
            return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
        }
    }
    return 0;
}
