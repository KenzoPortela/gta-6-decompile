#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412feae0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/1407c0c10.h"
#include "unsorted/1412feba0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450d8ed0.h"

int32_t class_14660a0d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1412feba0_1 *v1;
    struct s_1412feb30_0 *v2;

    v1 = (struct s_1412feba0_1 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 != NULL) {
        v2 = (struct s_1412feb30_0 *)sub_144e6ea20(a2, this->f0x10_32);
        if (v2 != NULL) {
            return sub_1412feb30(v2, v1);
        }
    }
    return 0;
}

int32_t sub_1412feb30(struct s_1412feb30_0 *a1, struct s_1412feba0_1 *a2)
{
    struct s_1412feb30_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;

    if ((uint8_t)sub_1407c0c40(a1->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_1412feb30_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_64;
    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        v3 = sub_1412feba0(v2, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = sub_1412feba0(v2, a2, 0);
        v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    return 0;
}
