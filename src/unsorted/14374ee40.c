#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14374ee40.h"
#include "unsorted/140165f30.h"
#include "unsorted/1450b59f0.h"

__regs_t sub_14374ee40(struct s_14374ee40_0 *a1, float a2)
{
    uint64_t rax;
    float v1;

    v1 = a1->f0x160_f32;
    if (v1 != a2) {
        a1->f0x160_f32 = a2;
        return __tailcall(sub_1450b6bd0(a1));
    }
    return __regs(  rax,   (uint128_t)as_u32(v1));
}
