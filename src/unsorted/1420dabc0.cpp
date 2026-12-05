#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420dabc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140196a70.h"
#include "unsorted/140260530.h"
#include "unsorted/140346ea0.h"
#include "unsorted/140989c90.h"
#include "unsorted/141e72370.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145200560.h"

int32_t class_146521cc0::vf3()
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ce1dd0)));
    *(uint32_u *)&g_149ce1dc4 = 0;
    v1 = *(uint64_u *)&g_149ce1dc8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149ce1dc8 = 0;
    *(uint32_u *)&g_149ce1dc0 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ce1dd0)));
    sub_145200560(this);
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    return ((struct class_146650250 *)((struct class_146650250 *)this))->vf3();
}
