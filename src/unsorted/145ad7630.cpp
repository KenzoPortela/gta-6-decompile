#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ad7630.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14053bb40.h"
#include "unsorted/1423cf840.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455448d0.h"
#include "unsorted/145f3c7d0.h"

void sub_145ad7630(void)
{
    struct class_146186910 *v1;

    v1 = (struct class_146186910 *)sub_144f97130(8);
    if (v1 == NULL) {
        sub_145f3c7d0();
    } else {
        v1->vt = ((struct class_146186910_vtbl *)((void *)&g_146186910));
        ((struct class_146186910 *)(v1))->sub_145ad7670();
    }
    sub_145ad7680();
    sub_145ad7690(); return;
}

void class_146186910::sub_145ad7670()
{
    *(ptr_u *)&g_1475285a8 = this;
    return;
}

void sub_145ad7680(void)
{
    struct class_146186910 *v1;

    v1 = ((struct class_146186910 *)(*(ptr_u *)&g_1475285a8));
    v1->vt->vf1(v1); return;
}

void sub_145ad7690(void)
{
    sub_1455448d0(((struct s_14264e810_0 *)(&g_1477be8d8)), *(uint32_u *)(*(uint64_u *)&g_14a9ec948 + 12)); return;
}
