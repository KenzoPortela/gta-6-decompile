#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14471e430.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1402895d0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144f855e0.h"

__regs_t sub_14471e430(void *a1)
{
    uint128_t xmm0;
    struct s_14471e430_32 *rax;
    uint32_t v1, v2, v3, v4, v9;
    void *v5;
    uint64_t v6, v7;
    struct s_14471e430_34 *v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = *(ptr_u *)&g_14abbe8c8;
    v2 = v1 & 0x1ffff;
    v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
    v4 = ~v3 & rax->f0x30_32;
    if (v4 != 0 || (v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v5 = (void *)rax->f0x0_64;
    if (v5 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v6 = (uint64_t)v5 + v2 * rax->f0x8_32 + 156;
    v7 = sub_144f855e0(*(uint32_u *)v6) + 20;
    *(uint32_u *)v7 = *(uint32_u *)v7 | 1;
    v8 = (struct s_14471e430_34 *)sub_144e24670(*(uint32_u *)v6);
    if (v8 != NULL) {
        v9 = v8->f0x10_32;
        if (!((v9 >> 9) & 1)) {
            v8->f0x10_32 = v9 | 0x200;
            if ((v8->f0x30_64 | v8->f0x20_64) != 0) {
                ((fn_t)v8->f0x38_64)((void *)v8 + 32, 9, v4,   &xmm0);
            }
        }
    }
    rax = (struct s_14471e430_32 *)sub_144da0df0(*(uint32_u *)v6);
    if (rax != NULL) {
        return __tailcall(sub_1402895d0(rax));
    }
    return __regs(  (uint64_t)rax,   xmm0);
}
