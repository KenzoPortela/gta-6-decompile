#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421562a0.h"
#include "unsorted/140057970.h"
#include "unsorted/14041fc70.h"
#include "unsorted/140d04d10.h"
#include "unsorted/145490100.h"

__regs_t sub_1421562a0(struct s_1421562a0_0 *a1, struct s_1421562a0_1 *a2)
{
    uint64_t rax;
    uint128_t xmm0;
    uint32_t v1;

    if (a1 == NULL) {
        return __regs(  rax,   xmm0);
    }
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x8_64 = a2->f0x8_64;
    xmm0 = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)((void *)a1 + 16) = xmm0;
    v1 = a2->f0x0_32;
    if ((v1 & 0x1e) > 9) {
        if ((v1 >> 9) & 1) {
            return __tailcall(sub_140d069b0(a2->f0x8_64));
        }
        return __tailcall(sub_145490100(a2));
    }
    rax = v1;
    return __regs(  rax,   xmm0);
}
