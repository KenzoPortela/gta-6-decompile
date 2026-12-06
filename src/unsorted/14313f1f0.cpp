#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14313f1f0.h"
#include "unsorted/140128cb0.h"
#include "unsorted/14179b460.h"
#include "unsorted/143ebf590.h"

uint64_t sub_14313f1f0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1480029a0 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_148002a38;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1480029e0);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1480029a0))->dtor();
}
