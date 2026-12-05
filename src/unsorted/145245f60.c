#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145245f60.h"
#include "unsorted/140006c10.h"
#include "unsorted/1403d3c40.h"
#include "unsorted/144da2360.h"

int32_t sub_145245f60(uint32_t a1)
{
    struct s_145245f60_32 *v1;
    uint32_t v2;

    v1 = (struct s_145245f60_32 *)sub_144da24a0(&g_14ab3cdf8, a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xc_32;
    }
    return v2;
}
