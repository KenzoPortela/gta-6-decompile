#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142788400.h"
#include "unsorted/140007210.h"
#include "unsorted/14015a3e0.h"
#include "unsorted/140ace090.h"
#include "unsorted/144ffef50.h"

struct s_142788400_16 *sub_142788400(struct s_142788400_0 *a1)
{
    struct s_142788400_16 *v1;

    v1 = (struct s_142788400_16 *)sub_144fff0e0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return sub_140ace090(*(uint64_u *)&g_14a922bd0, v1->f0x8_64 & 0xfffffffffffffff0);
}
