#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf3920.h"
#include "unsorted/140686620.h"
#include "unsorted/142be82c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145810630.h"

void sub_145cf3920(void)
{
    struct class_146340960 *v1;

    v1 = (struct class_146340960 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14633fb00 *)((struct class_14633fb00 *)v1))->ctor();
        v1->vt = ((struct class_146340960_vtbl *)((void *)&g_146340960));
    }
    return;
}
