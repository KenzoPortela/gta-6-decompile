#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c3530.h"
#include "unsorted/140001000.h"
#include "unsorted/14006d010.h"
#include "unsorted/144ec11e0.h"

uint64_t class_1465d1e40::vf7(struct s_140001440_32 *a2)
{
    struct s_144ec2da0_0 *v1;
    uint128_t v2;

    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_144ec2f00(v1,   &v1);
        this->f0x58_8 = as_f32((uint32_t)v2) > 0.0f;
    }
    return (uint64_t)v1;
}
