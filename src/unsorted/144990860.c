#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144990860.h"
#include "unsorted/140007980.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1414c5560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14591efb0.h"

void sub_144990860(void)
{
    struct s_14591efb0_0 *v1;
    struct s_14591efb0_0 *v2;

    v1 = *(ptr_u *)&g_149feef08;
    if (v1 != NULL) {
        sub_14591efb0(v1);
        sub_144d9c130(v1, 56);
    }
    v2 = *(ptr_u *)&g_149feef10;
    *(uint64_u *)&g_149feef08 = 0;
    if (v2 != NULL) {
        sub_14591efb0(v2);
        sub_144d9c130(v2, 56);
    }
    *(uint64_u *)&g_149feef10 = 0;
    return;
}
