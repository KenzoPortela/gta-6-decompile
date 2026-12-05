#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449954a0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141b36290.h"
#include "unsorted/141cd6990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145bf93f0.h"

void sub_1449954a0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14a01e4e8 = (void *)&g_1466bf8d0;
    sub_145bf93f0(((struct s_140003fc0_0 *)(&g_14a01e540)));
    v1 = *(uint64_u *)&g_14a01e548;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a01e548 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a01e4e8))->dtor(); return;
}
