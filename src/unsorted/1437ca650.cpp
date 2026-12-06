#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437ca650.h"
#include "unsorted/140128cb0.h"
#include "unsorted/14179b460.h"
#include "unsorted/143ebf590.h"

uint64_t sub_1437ca650(void)
{
    uint64_t v1;

    *(ptr_u *)&g_148fe33f0 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_148fe3488;
    if (v1 != 0) {
        ((fn_t)v1)(&g_148fe3430);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148fe33f0))->dtor();
}
