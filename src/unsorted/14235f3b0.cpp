#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14235f3b0.h"
#include "unsorted/1407cc710.h"
#include "unsorted/1419738b0.h"
#include "unsorted/1419738f0.h"
#include "unsorted/144d9a260.h"

void sub_14235f3b0(void)
{
    struct class_1461c0758 *v1;

    v1 = (struct class_1461c0758 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_1461bff60 *)((struct class_1461bff60 *)v1))->ctor();
        v1->vt = ((struct class_1461c0758_vtbl *)((void *)&g_1461c0758));
        sub_1407cc710(((char *)((void *)v1)) + 64);
    }
    return;
}
