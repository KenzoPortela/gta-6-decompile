#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443f13c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051770.h"
#include "unsorted/14062f3b0.h"
#include "unsorted/1443f1320.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1465fe520::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f13c0_32 *v1;
    struct s_14062f3b0_0 *v2;

    v1 = (struct s_1443f13c0_32 *)sub_144e6ea00(a2, this->f0x1c_32);
    if (v1 != NULL && this->f0x20_8 == 0) {
        v1 = (struct s_1443f13c0_32 *)sub_144e6ea40(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_14062f3b0_0 *)sub_144e6e9f0(v1);
            v1 = (struct s_1443f13c0_32 *)sub_140051770(v2, this->f0x10_32, this->f0x18_32);
            return (uint8_t)(uint64_t)v1 & 1;
        }
    }
    return (uint8_t)(uint64_t)v1 & 0;
}
