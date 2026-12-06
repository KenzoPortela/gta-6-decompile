#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142670270.h"
#include "unsorted/140007980.h"
#include "unsorted/141d6e990.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/14266ead0.h"
#include "unsorted/144d9a260.h"

void sub_142670270(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;

    v1 = *(ptr_u *)&g_1476d5578;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        sub_144d9c130(v1, 56);
    }
    v2 = *(ptr_u *)&g_1476d5580;
    *(uint64_u *)&g_1476d5578 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        sub_144d9c130(v2, 56);
    }
    *(uint64_u *)&g_1476d5580 = 0;
    return;
}
