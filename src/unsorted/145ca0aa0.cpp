#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca0aa0.h"
#include "unsorted/14147b8b0.h"
#include "unsorted/1414c5060.h"
#include "unsorted/141f6af30.h"
#include "unsorted/1422f2cc0.h"
#include "unsorted/144d9a260.h"

void sub_145ca0aa0(void)
{
    struct class_1461b0eb0 *v1;

    v1 = (struct class_1461b0eb0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1461adc00 *)((struct class_1461adc00 *)v1))->ctor();
        v1->vt = ((struct class_1461b0eb0_vtbl *)((void *)&g_1461b0eb0));
        v1->f0x18_64 = 0;
    }
    return;
}
