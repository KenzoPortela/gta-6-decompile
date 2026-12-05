#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c1eed0.h"
#include "unsorted/142c1ee30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a11d60.h"

void sub_142c1eed0(void)
{
    struct class_14634cef8 *v1;

    v1 = (struct class_14634cef8 *)sub_144d9c160(88);
    if (v1 != NULL) {
        ((struct class_14634a4f8 *)((struct class_14634a4f8 *)v1))->ctor();
        v1->vt = ((struct class_14634cef8_vtbl *)((void *)&g_14634cef8));
    }
    return;
}
