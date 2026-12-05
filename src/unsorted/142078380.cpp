#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142078380.h"
#include "unsorted/1415f5240.h"
#include "unsorted/1415f5280.h"
#include "unsorted/144d9a260.h"

void sub_142078380(void)
{
    struct class_14652b700 *v1;

    v1 = (struct class_14652b700 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146529820 *)((struct class_146529820 *)v1))->ctor();
        v1->vt = ((struct class_14652b700_vtbl *)((void *)&g_14652b700));
    }
    return;
}
