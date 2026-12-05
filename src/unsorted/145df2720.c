#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145df2720.h"
#include "unsorted/140004b40.h"
#include "unsorted/1441ce210.h"
#include "unsorted/1441d6070.h"
#include "unsorted/144d9dab0.h"

int32_t sub_145df2720(uint64_t a1)
{
    struct s_145df2720_32 *v1;
    uint32_t v2;

    sub_140004b40(&g_149a62190);
    v1 = *(ptr_u *)&g_149a621c0;
    for (;;) {
        if (v1 == NULL) {
            v2 = 0;
            break;
        }
        if (v1->f0x160_64 != a1) goto continue_145df2761;
        if (v1->f0x170_32 != 2 && v1->f0x170_32 != 3) {
            v2 = 1;
            break;
        }
    continue_145df2761:
        v1 = (struct s_145df2720_32 *)v1->f0x158_64;
    }
    sub_144d9dab0(&g_149a62190);
    return v2;
}
