#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c6c480.h"
#include "unsorted/140008d40.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14059d960.h"
#include "unsorted/141722dd0.h"
#include "unsorted/1417c8b30.h"
#include "unsorted/1419ca0b0.h"
#include "unsorted/141a625a0.h"
#include "unsorted/14402b040.h"
#include "unsorted/1440339b0.h"
#include "unsorted/144037ae0.h"
#include "unsorted/144ebbc30.h"
#include "unsorted/145b79520.h"

void sub_145c6c480(void)
{
    sub_145c6c4c0();
    *(ptr_u *)&g_14ab42f70 = (void *)&g_1465689a0;
    *(uint64_u *)&g_14ab43020 = 0;
    *(uint128_u *)&g_14ab43030 = 0;
    return;
}

void sub_145c6c4c0(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_14ab42f70))->ctor(((void *)("ScaleformStore")), 66, 1, 1, 0);
    *(ptr_u *)&g_14ab42f70 = (void *)&g_14658fd40;
    *(uint64_u *)&g_14ab42fc8 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(66, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_14ab42fe0;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_14ab42fe0;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_14ab42ff0)));
    *(uint8_t *)&g_14ab43018 = 0;
    return;
}
