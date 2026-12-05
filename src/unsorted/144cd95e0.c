#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cd95e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140138e50.h"
#include "unsorted/14016cf40.h"
#include "unsorted/1411069c0.h"
#include "unsorted/14214fe20.h"
#include "unsorted/144da6210.h"
#include "unsorted/144ede720.h"

__regs_t sub_144cd95e0(struct s_144ede720_0 *a1, struct s_144cd95e0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_141109620_0 *v1;
    uint32_t local_c;

    v1 = (struct s_141109620_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144da6210)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_141109620(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}
