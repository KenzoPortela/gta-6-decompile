#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e2ba0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/1405e2810.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f1fd30.h"
#include "unsorted/1452e3580.h"

int8_t class_146615f30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e2ba0_32 *v1;
    struct s_1420e2ba0_33 *v2;
    struct s_1420e2ba0_34 *v3;
    uint64_t v4;

    v1 = (struct s_1420e2ba0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e2ba0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420e2ba0_34 *)sub_1452e3580(((struct s_14019bd30_0 *)(v2->f0x650_64)));
    if (v3 != NULL) {
        v4 = sub_144f1ffd0(v3->f0x2cc_32, v3->f0x480_8);
        if (this->f0x18_32 == 0) {
            return (uint32_t)v4 == this->f0x14_32;
        }
        return (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v4 >> 5) << 2) + 24) >> ((uint32_t)v4 & 0x1f)) & 1;
    }
    return 0;
}
