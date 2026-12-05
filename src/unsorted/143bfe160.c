#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bfe160.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/1400c69e0.h"
#include "unsorted/1407a9650.h"
#include "unsorted/140962f70.h"
#include "unsorted/141169ae0.h"
#include "unsorted/144e58ce0.h"

__regs_t sub_143bfe160(struct s_143bfe160_0 *a1)
{
    uint128_t xmm0;
    struct s_143bfe160_32 *rax;
    uint32_t v1, v2, v3, v6, v8;
    void *v4;
    uint64_t v5;
    struct s_1407a9710_0 *v7;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = *(ptr_u *)&g_14abb6918;
    v2 = v1 & 0x1ffff;
    v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & rax->f0x30_32) != 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v4 = (void *)rax->f0x0_64;
    if (v4 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v5 = (uint64_t)v4 + v2 * rax->f0x8_32 + 156;
    v6 = *(uint32_u *)v5;
    v7 = (struct s_1407a9710_0 *)sub_144e59150(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        ((void (*)(FD_ANYARGS))sub_1407a9710)(v7, 0x4000, a1->f0x4_32 != 0,   &xmm0);
        v8 = *(uint32_u *)v5;
    }
    rax = (struct s_143bfe160_32 *)sub_141169b70(v8);
    if (rax != NULL) {
        return __tailcall(sub_140962fa0((void *)rax + 136, a1->f0x4_32));
    }
    return __regs(  (uint64_t)rax,   xmm0);
}
