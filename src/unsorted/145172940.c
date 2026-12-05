#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145172940.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1402a6520.h"
#include "unsorted/144ef36c0.h"

uint128_t sub_145172940(struct s_1402a6520_1 *a1)
{
    struct s_144ef3fe0_0 *v1;

    *(uint128_u *)a1 = 0;
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    return sub_1402a6520(v1, a1, 2);
}
