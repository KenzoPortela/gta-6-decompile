#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425158c0.h"
#include "unsorted/140007980.h"
#include "unsorted/140682190.h"
#include "unsorted/141206e60.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14591efb0.h"

void sub_1425158c0(uint32_t a1)
{
    struct s_14591efb0_0 *v1;
    struct s_1421b9400_0 *v2;

    if (a1 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_1495871d0;
    if (v1 != NULL) {
        sub_14591efb0(v1);
        sub_144d9c130(v1, 56);
    }
    v2 = *(ptr_u *)&g_148759ae0;
    *(uint64_u *)&g_1495871d0 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        sub_144d9c130(v2, 56);
    }
    *(uint64_u *)&g_148759ae0 = 0;
    return;
}
