#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c42c0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458fe070.h"

void sub_1432c42c0(void)
{
    struct class_1463ea250 *v1;

    v1 = (struct class_1463ea250 *)sub_144d9c160(112);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463ea250_vtbl *)((void *)&g_1463ea250));
        ((struct class_1463e56b0 *)((struct class_1463e56b0 *)((uint64_t)v1 + 16)))->ctor();
        ((struct class_1463e56b0 *)((struct class_1463e56b0 *)((uint64_t)v1 + 64)))->ctor();
    }
    return;
}
