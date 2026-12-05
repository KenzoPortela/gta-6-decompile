#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142645fa0.h"
#include "unsorted/141d1c110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145544830.h"

void sub_142645fa0(void)
{
    struct class_14665a390 *v1;

    v1 = (struct class_14665a390 *)sub_144d9c160(200);
    if (v1 != NULL) {
        ((struct class_146659760 *)((struct class_146659760 *)v1))->ctor();
        v1->vt = ((struct class_14665a390_vtbl *)((void *)&g_14665a390));
    }
    return;
}
