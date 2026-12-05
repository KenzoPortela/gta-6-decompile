#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364ad40.h"
#include "unsorted/14364ac00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a46db0.h"

void sub_14364ad40(void)
{
    struct class_146483710 *v1;

    v1 = (struct class_146483710 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14647d130 *)((struct class_14647d130 *)v1))->ctor();
        v1->vt = ((struct class_146483710_vtbl *)((void *)&g_146483710));
        v1->f0x10_32 = 0;
    }
    return;
}
