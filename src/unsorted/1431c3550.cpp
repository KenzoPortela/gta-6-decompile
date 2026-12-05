#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c3550.h"
#include "unsorted/140678010.h"
#include "unsorted/140b3ec00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145afb690.h"

void sub_1431c3550(void)
{
    struct class_1463d8450 *v1;

    v1 = (struct class_1463d8450 *)sub_144d9c160(544);
    if (v1 != NULL) {
        ((struct class_1463d82a0 *)((struct class_1463d82a0 *)v1))->ctor();
        v1->vt = ((struct class_1463d8450_vtbl *)((void *)&g_1463d8450));
    }
    return;
}
