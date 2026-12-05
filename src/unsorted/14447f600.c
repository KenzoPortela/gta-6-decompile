#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447f600.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/142882050.h"
#include "unsorted/144da6540.h"
#include "unsorted/145efc850.h"

uint128_t sub_14447f600(void *a1)
{
    struct s_14447f600_32 *v1;
    struct s_14447f600_33 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_14447f600_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_145efc850(v2->f0x2e40_64, a1);
        }
    }
    *(uint128_t *)a1 = 0;
    return 0;
}
