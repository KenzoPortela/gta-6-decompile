#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414795c0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14016cf40.h"
#include "unsorted/1412e9b50.h"
#include "unsorted/144dc9ca0.h"

uint128_t sub_1414795c0(struct s_144dc9cb0_0 *a1, struct s_1414795c0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint128_t xmm0;
    struct s_1414795c0_32 *v1;
    uint64_t v2;
    uint32_t local_c;

    v1 = (struct s_1414795c0_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)v2 != 0) {
            return sub_1412e9b50((void *)v1 + 144, local_c, v1->f0x100_32);
        }
    }
    return xmm0;
}
