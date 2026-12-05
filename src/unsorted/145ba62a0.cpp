#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba62a0.h"
#include "unsorted/140008d40.h"
#include "unsorted/140037b90.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1419ca0b0.h"
#include "unsorted/141a625a0.h"
#include "unsorted/141cc8010.h"
#include "unsorted/1423c3de0.h"
#include "unsorted/144ebbc30.h"
#include "unsorted/145978830.h"
#include "unsorted/145abec40.h"

void sub_145ba62a0(void)
{
    sub_145ba62d0();
    *(ptr_u *)&g_148420980 = (void *)&g_1461cfb10;
    *(uint128_u *)&g_148420a30 = 0;
    return;
}

void sub_145ba62d0(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_148420980))->ctor(((void *)("BvhFragmentStore")), 17, 1, 0, 6);
    *(ptr_u *)&g_148420980 = (void *)&g_1461d1d10;
    *(uint64_u *)&g_1484209d8 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(17, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_1484209f0;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_1484209f0;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_145978830(((struct s_1417c8b30_0 *)(&g_148420a00)));
    *(uint8_t *)&g_148420a28 = 0;
    return;
}
