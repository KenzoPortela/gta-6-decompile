#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142038f70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450bc930.h"

int32_t class_146478e00::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142038f70_32 *v1;
    struct s_142038f70_33 *v2;
    uint32_t v3, v4, v6;
    uint64_t v5;
    uint8_t v7;

    v1 = (struct s_142038f70_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142038f70_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = this->f0x10_32;
        if (v4 == 0) {
            v5 = 1;
        } else {
            v5 = (~v2->f0x10_32 & v4) == 0;
        }
        v6 = this->f0x14_32;
        if (v6 != 0) {
            v7 = (~v2->f0x10_32 & v6) != 0;
        } else {
            v7 = 1;
        }
        v3 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v7);
    }
    return v3;
}
