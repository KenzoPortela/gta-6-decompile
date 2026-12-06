#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142780580.h"
#include "unsorted/140007980.h"
#include "unsorted/14277f5f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14591efb0.h"

void sub_142780580(void)
{
    struct s_14591efb0_0 *v1;
    struct s_14591efb0_0 *v2;

    v1 = *(ptr_u *)&g_147894c60;
    if (v1 != NULL) {
        sub_14591efb0(v1);
        sub_144d9c130(v1, 56);
    }
    v2 = *(ptr_u *)&g_1492c7418;
    *(uint64_u *)&g_147894c60 = 0;
    if (v2 != NULL) {
        sub_14591efb0(v2);
        sub_144d9c130(v2, 56);
    }
    *(uint64_u *)&g_1492c7418 = 0;
    return;
}
