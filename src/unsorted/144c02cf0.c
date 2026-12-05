#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c02cf0.h"
#include "unsorted/141977120.h"
#include "unsorted/141977150.h"
#include "unsorted/144865370.h"

__regs_t sub_144c02cf0(uint32_t a1)
{
    uint64_t v1, v3;
    uint128_t v2;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_141977150)(0,   &v2);
    v3 = sub_141977120((uint32_t)v1);
    if (v3 == 0) {
        return __regs(  v3,   v2);
    }
    return __tailcall(sub_144865370(a1));
}
