#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448d3920.h"
#include "unsorted/141bc99b0.h"
#include "unsorted/144d9a260.h"

void sub_1448d3920(void)
{
    struct class_1466935b8 *v1;

    v1 = (struct class_1466935b8 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466935b8_vtbl *)((void *)&g_1466935b8));
        ((struct class_14668d028 *)((struct class_14668d028 *)((uint64_t)v1 + 8)))->ctor();
    }
    return;
}
