#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c88500.h"
#include "unsorted/141da6340.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459bc300.h"
#include "unsorted/145b93570.h"
#include "unsorted/145c36050.h"

void sub_142c88500(void)
{
    struct s_142c88500_32 *v1;

    sub_1459bc300(*(uint64_u *)&g_149aa4188);
    v1 = *(ptr_u *)&g_149aa4188;
    if (v1 != NULL) {
        sub_145b93570(v1->f0x120_64, v1->f0x12a_16);
        sub_145c36050(v1);
        sub_144d9c130(v1, 48);
    }
    *(uint64_u *)&g_149aa4188 = 0;
    return;
}
