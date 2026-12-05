#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c1f2a0.h"
#include "unsorted/141031b60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458ab8e0.h"

void sub_142c1f2a0(void)
{
    struct class_14634ceb0 *v1;

    v1 = (struct class_14634ceb0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14634a430 *)((struct class_14634a430 *)v1))->ctor();
        v1->vt = ((struct class_14634ceb0_vtbl *)((void *)&g_14634ceb0));
        v1->f0x10_32 = 0;
    }
    return;
}
