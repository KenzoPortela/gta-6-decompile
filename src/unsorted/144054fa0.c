#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144054fa0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/144d9a260.h"

struct s_144054fa0_16 *sub_144054fa0(void)
{
    struct s_144054fa0_16 *v1;

    v1 = (struct s_144054fa0_16 *)sub_144d9c160(80, 16);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
