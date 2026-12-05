#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce0cf0.h"
#include "unsorted/141483480.h"
#include "unsorted/144d9a260.h"

void sub_142ce0cf0(void)
{
    struct class_14635c460 *v1;

    v1 = (struct class_14635c460 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_14635c460_vtbl *)((void *)&g_14635c460));
    }
    return;
}
