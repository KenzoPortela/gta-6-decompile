#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b92cb0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1402a8610.h"
#include "unsorted/1417c8b30.h"
#include "unsorted/1419ca0b0.h"
#include "unsorted/141a625a0.h"
#include "unsorted/142baf500.h"
#include "unsorted/144ebbc30.h"
#include "unsorted/145b799a0.h"

void sub_145b92cb0(void)
{
    sub_145b92cd0();
    *(ptr_u *)&g_147bdef58 = (void *)&g_14633a6c0;
    return;
}

void sub_145b92cd0(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_147bdef58))->ctor(((void *)("FacialTangentSpaceLutStore")), 101, 1, 0, 11);
    *(ptr_u *)&g_147bdef58 = (void *)&g_14633cd50;
    *(uint64_u *)&g_147bdefb0 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(101, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_147bdefc8;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_147bdefc8;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_147bdefd8)));
    *(uint8_t *)&g_147bdf000 = 0;
    return;
}
