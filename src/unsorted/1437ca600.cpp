#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437ca600.h"
#include "unsorted/140128cb0.h"
#include "unsorted/14179b460.h"
#include "unsorted/143ebf590.h"

uint64_t sub_1437ca600(void)
{
    uint64_t v1;

    *(ptr_u *)&g_148fe3348 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_148fe33e0;
    if (v1 != 0) {
        ((fn_t)v1)(&g_148fe3380);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148fe3348))->dtor();
}
