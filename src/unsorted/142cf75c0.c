#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cf75c0.h"
#include "unsorted/140dd7ef0.h"
#include "unsorted/144e634f0.h"

struct s_142cf75c0_16 *sub_142cf75c0(struct s_142cf75c0_0 *a1)
{
    struct s_142cf75c0_16 *v1;

    v1 = (struct s_142cf75c0_16 *)sub_144e63d10(*(uint32_u *)(a1->f0x0_64 + 156));
    v1->f0x238_32 = (v1->f0x238_32 & 0xfffffbff) | (-(uint32_t)a1->f0x8_8 & 0x400);
    return v1;
}
