#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b96ba0.h"
#include "unsorted/140007980.h"
#include "unsorted/14117a410.h"
#include "unsorted/141e10dd0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/143b79800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14591efb0.h"

void sub_143b96ba0(void)
{
    struct s_14591efb0_0 *v1;
    struct s_14591efb0_0 *v2;
    struct s_1421b9400_0 *v3;
    struct s_1421b9400_0 *v4;

    v1 = *(ptr_u *)&g_149296ea8;
    if (v1 != NULL) {
        sub_14591efb0(v1);
        sub_144d9c130(v1, 56);
    }
    v2 = *(ptr_u *)&g_1492977c8;
    *(uint64_u *)&g_149296ea8 = 0;
    if (v2 != NULL) {
        sub_14591efb0(v2);
        sub_144d9c130(v2, 56);
    }
    v3 = *(ptr_u *)&g_1492977b8;
    *(uint64_u *)&g_1492977c8 = 0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        sub_144d9c130(v3, 56);
    }
    v4 = *(ptr_u *)&g_1492977c0;
    *(uint64_u *)&g_1492977b8 = 0;
    if (v4 != NULL) {
        sub_1421b9400(v4);
        sub_144d9c130(v4, 56);
    }
    *(uint64_u *)&g_1492977c0 = 0;
    return;
}
