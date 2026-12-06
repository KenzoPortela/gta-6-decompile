#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421156c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140468ae0.h"
#include "unsorted/1406edf20.h"
#include "unsorted/145250ed0.h"
#include "unsorted/145386ce0.h"

void *sub_1421156c0(struct s_140468ae0_0 *a1, struct s_1421156c0_1 *a2)
{
    struct s_1421156c0_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct s_1421156c0_32 *)sub_140468ae0(a1, 0xe6de018f);
    v2 = (void *)sub_145386ce0(*(uint64_u *)&g_149e49700, a1, a2);
    if (*(uint8_t *)v2 == 1) {
        a2->f0xc_32 = v1->f0x4_32;
        v3 = *(uint32_u *)sub_145250ed0(*(uint64_u *)&g_149e49710, a1, a2);
        return sub_1406edf20(a2, v3, 2);
    }
    return v2;
}
