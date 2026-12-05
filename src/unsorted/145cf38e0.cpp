#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf38e0.h"
#include "unsorted/140686620.h"
#include "unsorted/142be8280.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145810630.h"

void sub_145cf38e0(void)
{
    struct class_146340980 *v1;

    v1 = (struct class_146340980 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14633fb00 *)((struct class_14633fb00 *)v1))->ctor();
        v1->vt = ((struct class_146340980_vtbl *)((void *)&g_146340980));
    }
    return;
}
