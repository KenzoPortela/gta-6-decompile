#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144617da0.h"
#include "unsorted/14066ecb0.h"
#include "unsorted/141a60040.h"
#include "unsorted/1441f6c80.h"
#include "unsorted/144d9a260.h"

void sub_144617da0(void)
{
    struct class_146648c70 *v1;

    v1 = (struct class_146648c70 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_146641580 *)((struct class_146641580 *)v1))->ctor();
        v1->vt = ((struct class_146648c70_vtbl *)((void *)&g_146648c70));
    }
    return;
}
