#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144402200.h"
#include "unsorted/14004bd60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140225460.h"
#include "unsorted/1444021a0.h"
#include "unsorted/144e6d7e0.h"

uint64_t class_146614f90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144402200_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint64_t v4;

    v1 = (struct s_144402200_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0xbc_32;
        if (v2 != 0) {
            v3 = sub_14004bd60(v2);
            v4 = (uint32_t)(v_fcmp_olt32x4((uint128_t)this->f0x14_32, v3) & v_fcmp_olt32x4(v3, (uint128_t)this->f0x18_32));
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
