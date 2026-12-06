#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142115070.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140468ae0.h"
#include "unsorted/1406edf20.h"
#include "unsorted/145386ce0.h"

void *sub_142115070(struct s_140468ae0_0 *a1, struct s_142115070_1 *a2)
{
    struct s_142115070_32 *v1;
    void *v2;

    v1 = (struct s_142115070_32 *)sub_140468ae0(a1, 0xbf7dcc43);
    v2 = (void *)sub_145386ce0(*(uint64_u *)&g_149e49500, a1, a2);
    if (*(uint8_t *)v2 == 1) {
        a2->f0xc_32 = v1->f0x4_32;
        return sub_1406edf20(a2, 1.0f, 0);
    }
    return v2;
}
