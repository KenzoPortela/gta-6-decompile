#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4f200.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140376550.h"
#include "unsorted/140686490.h"
#include "unsorted/1444245d0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f013e0.h"
#include "unsorted/1456cb0e0.h"

int8_t class_146605150::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4f200_32 *v1;
    uint32_t v2;
    struct s_145e4f200_33 *v3;
    uint8_t v4, v5, v6;
    struct s_145e4f200_34 *v7;

    v1 = (struct s_145e4f200_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145e4f200_33 *)sub_144f013e0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x520_8;
    v5 = this->f0x15_8;
    if (v5 != 0 && v4 > v5) {
        return 0;
    }
    v6 = this->f0x14_8;
    if (this->f0x16_8 != 1) {
        v7 = (struct s_145e4f200_34 *)(((uint64_t)v3 & 0xffffffffffffff00) | v5);
    } else {
        v7 = (struct s_145e4f200_34 *)sub_140376550(v2);
        if (v7 != NULL) {
            v6 = v7->f0x54_8;
        }
    }
    if (v4 >= v6) {
        return 1;
    }
    return 0;
}
