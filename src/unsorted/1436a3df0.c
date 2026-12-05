#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a3df0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/1416e7bc0.h"
#include "unsorted/1436a3d60.h"
#include "unsorted/144da6540.h"

__regs_t class_1464d1ff0__vf63(uint64_t a1, struct s_1436a3df0_1 *a2)
{
    uint128_t xmm0;
    struct s_1436a3df0_32 *v1;
    struct s_1436a3df0_33 *v2;

    v1 = (struct s_1436a3df0_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1436a3df0_33 *)v1->f0x10a8_64;
        if (v2 != NULL) {
            return __tailcall(sub_1416e7c20(v2, insert128(0xbf2aaaab, as_u32(f32_fma(*(float_u *)&g_14abbef4c, -0.6666667f, v2->f0xca0_f32)), 0, 32)));
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}
