#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444024a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/14139f5f0.h"
#include "unsorted/14207cc60.h"
#include "unsorted/143b97200.h"
#include "unsorted/144402430.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"

int8_t class_146614db0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444024a0_32 *v1;
    struct s_1444024a0_33 *v2;
    struct s_1444024a0_34 *v3;
    uint64_t v4, v5;

    v1 = (struct s_1444024a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1444024a0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1444024a0_34 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v2->f0x650_64)), 442);
    if (v3 == NULL) {
        return 0;
    }
    if (this->f0x14_8 == 1) {
        v4 = sub_14207cc60(v3);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    if (this->f0x15_8 == 1) {
        v5 = sub_143b97200(v3->f0xd0_32);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    }
    return 0;
}
