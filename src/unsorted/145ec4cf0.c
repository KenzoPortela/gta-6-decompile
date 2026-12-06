#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ec4cf0.h"
#include "unsorted/14275b420.h"
#include "unsorted/142bf1910.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b190c0.h"

void sub_145ec4cf0(void)
{
    struct s_142bf1910_0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_147c18330;
    if (v1 != NULL) {
        sub_142bf1910(v1);
        sub_144d9c130(v1, 64);
    }
    v2 = *(uint64_u *)&g_147c18328;
    *(uint64_u *)&g_147c18330 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2, 12);
    }
    *(uint64_u *)&g_147c18328 = 0;
    return;
}
