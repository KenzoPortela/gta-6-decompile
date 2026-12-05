#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145df2da0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/140e78a50.h"
#include "unsorted/1441d06e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145b7c800.h"

void sub_145df2da0(void)
{
    uint64_t v1;

    sub_140004b40(&g_149a4c468);
    if (*(uint64_u *)&g_149a4c490 != 0) {
        sub_1457d1ec0(&g_146dd5b58, 1, 869, 0xe30f2ae7);
    } else {
        v1 = *(uint64_u *)&g_149a4c458;
        *(ptr_u *)&g_149a4c458 = (void *)&g_149a4c490;
        *(uint32_u *)&g_149a4c460 = *(uint32_u *)&g_149a4c460 + 1;
        *(uint64_u *)&g_149a4c4a0 = v1;
        *(ptr_u *)&g_149a4c490 = (void *)&g_149a4c410;
        *(uint64_u *)&g_149a4c498 = 0;
    }
    sub_144d9dab0(&g_149a4c468); return;
}
