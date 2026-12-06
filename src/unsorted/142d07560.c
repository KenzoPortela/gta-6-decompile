#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d07560.h"
#include "unsorted/140007980.h"
#include "unsorted/140995080.h"
#include "unsorted/140cb90e0.h"
#include "unsorted/141e297a0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459bc3a0.h"
#include "unsorted/145c0d630.h"

void sub_142d07560(void)
{
    struct s_145c0d630_0 *v1;
    struct s_1421b9400_0 *v2;

    v1 = *(ptr_u *)&g_147c2ee68;
    if (v1 != NULL) {
        sub_145c0d630(v1);
        sub_144d9c130(v1, 40);
    }
    v2 = *(ptr_u *)&g_1492d8310;
    *(uint64_u *)&g_147c2ee68 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        sub_144d9c130(v2, 56);
    }
    *(uint64_u *)&g_1492d8310 = 0;
    sub_1459bc3a0(&g_147c2ee70); return;
}
