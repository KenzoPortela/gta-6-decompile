#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437160e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006d010.h"
#include "unsorted/143716070.h"
#include "unsorted/143d1d7f0.h"
#include "unsorted/144e587b0.h"
#include "unsorted/144ec11e0.h"

uint64_t class_1464f9e90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437160e0_32 *v1;
    struct s_143d200b0_0 *v2;
    uint128_t v3;
    uint64_t v4;

    v1 = (struct s_1437160e0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143d200b0_0 *)sub_144ec2d10(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_143d200b0(v2);
            v4 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x14_32, v3) & v_fcmp_ole32x4(v3, (uint128_t)this->f0x18_32));
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
