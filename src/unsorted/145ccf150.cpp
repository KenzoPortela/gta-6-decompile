#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ccf150.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/1427d6930.h"
#include "unsorted/144d9a260.h"

void sub_145ccf150(void)
{
    struct class_1462f6880 *v1;

    v1 = (struct class_1462f6880 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->vt = ((struct class_1462f6880_vtbl *)((void *)&g_1462f6880));
        v1->f0x20_32 = 0;
    }
    return;
}
