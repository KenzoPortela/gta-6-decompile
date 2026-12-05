#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bbbaf0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1417c8b30.h"
#include "unsorted/1419ca0b0.h"
#include "unsorted/141a625a0.h"
#include "unsorted/141dbfdc0.h"
#include "unsorted/1423c3de0.h"
#include "unsorted/1423cb420.h"
#include "unsorted/144ebbc30.h"
#include "unsorted/145b79b20.h"

void sub_145bbbaf0(void)
{
    sub_145bbbb50();
    *(ptr_u *)&g_1476b9178 = (void *)&g_1461d0390;
    *(uint32_u *)&g_1476b9228 = 0;
    *(uint64_u *)&g_1476b9230 = 127;
    *(uint64_u *)&g_1476b9238 = 127;
    *(uint128_u *)&g_1476b9240 = 0;
    *(ptr_u *)&g_1476b9178 = (void *)&g_1461cec60;
    return;
}

void sub_145bbbb50(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_1476b9178))->ctor(((void *)("ImageMaskStore")), 104, 1, 1, 0);
    *(ptr_u *)&g_1476b9178 = (void *)&g_1461d04b0;
    *(uint64_u *)&g_1476b91d0 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(104, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_1476b91e8;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_1476b91e8;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_1476b91f8)));
    *(uint8_t *)&g_1476b9220 = 0;
    return;
}
