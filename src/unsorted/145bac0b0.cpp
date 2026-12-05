#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bac0b0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140692440.h"
#include "unsorted/1417c8b30.h"
#include "unsorted/1419ca0b0.h"
#include "unsorted/141a625a0.h"
#include "unsorted/141db51a0.h"
#include "unsorted/141dc3700.h"
#include "unsorted/142baeab0.h"
#include "unsorted/144ebbc30.h"
#include "unsorted/145a798a0.h"

void sub_145bac0b0(void)
{
    sub_145bac0f0();
    *(ptr_u *)&g_1492510c8 = (void *)&g_14633d950;
    sub_141db51a0();
    *(ptr_u *)&g_149251178 = (void *)&g_14633da60;
    *(uint128_u *)&g_149251228 = 0;
    return;
}

void sub_145bac0f0(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_1492510c8))->ctor(((void *)("SecMotionAssetMapStore")), 110, 1, 0, 106);
    *(ptr_u *)&g_1492510c8 = (void *)&g_14633cf00;
    *(uint64_u *)&g_149251120 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(110, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_149251138;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_149251138;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_149251148)));
    *(uint8_t *)&g_149251170 = 0;
    return;
}
