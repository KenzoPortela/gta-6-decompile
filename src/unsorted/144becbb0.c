#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144becbb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140a7c440.h"
#include "unsorted/1437cf020.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1458a9110.h"

__regs_t sub_144becbb0(uint8_t a1)
{
    uint128_t xmm0;
    struct s_144becbb0_33 *rax;
    struct s_1458a9110_1 *v1;
    uint64_t v2;
    struct s_1437cf020_0 *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_144becbb0_33 *)((void * (*)(FD_ANYARGS))sub_1458a9110)(*(uint64_u *)&g_14ab56e30, v1,   &xmm0);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    sub_140a7c530(rax, 10, 1);
    ((void (*)(FD_ANYARGS))sub_140a7c530)(rax, 9, 0,   &v2);
    v3 = (struct s_1437cf020_0 *)rax->f0x10868_64;
    if (v3 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        return __tailcall(sub_1437cf020(v3, a1));
    }
    rax = (struct s_144becbb0_33 *)v2;
    return __regs(  (uint64_t)rax,   xmm0);
}
