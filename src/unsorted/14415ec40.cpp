#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415ec40.h"
#include "unsorted/140128cb0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/143ebf590.h"
#include "unsorted/14415dc00.h"
#include "unsorted/144d9a260.h"

void sub_14415ec40(void)
{
    sub_1403c9020(((struct s_140008d40_0 *)(&g_1499fd468))); return;
}

void sub_14415ec50(void)
{
    uint64_t v1, v2, v3;

    v1 = 720;
    do {
        *(uint32_u *)(g_1499fd484 + v1) = 0;
        v2 = v1 + (uint64_t)g_1499fd488;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint32_u *)(g_1499fd480 + v1) = 0;
        *(uint64_u *)v2 = 0;
        v1 = v1 - 16;
    } while (v1 != 0);
    return;
}

void sub_14415eca0(void)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1499fd7c0))->dtor(); return;
}
