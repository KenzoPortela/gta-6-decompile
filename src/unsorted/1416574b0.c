#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416574b0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14016cf40.h"
#include "unsorted/141727220.h"
#include "unsorted/144da6210.h"
#include "unsorted/144ede720.h"

__regs_t sub_1416574b0(struct s_144ede720_0 *a1, struct s_1416574b0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_1416574f0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_1416574f0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144da6210)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_1416574f0(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_1416574f0(struct s_1416574f0_0 *a1, uint32_t a2)
{
    struct s_141727420_0 *v1;

    a1->f0x70_32 = a2;
    v1 = (struct s_141727420_0 *)a1->f0x50_64;
    if (v1 != NULL) {
        sub_141727420(v1, a2); return;
    }
    return;
}
