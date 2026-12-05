#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448d3970.h"
#include "unsorted/141bc99b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145987540.h"

void sub_1448d3970(void)
{
    struct class_1466935a8 *v1;

    v1 = (struct class_1466935a8 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14668d018 *)((struct class_14668d018 *)v1))->ctor();
        v1->vt = ((struct class_1466935a8_vtbl *)((void *)&g_1466935a8));
        ((struct class_14668d028 *)((struct class_14668d028 *)((uint64_t)v1 + 16)))->ctor();
    }
    return;
}
