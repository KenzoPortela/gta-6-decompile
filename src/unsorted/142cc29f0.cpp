#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc29f0.h"
#include "unsorted/141483480.h"
#include "unsorted/144d9a260.h"

struct class_146367010 *sub_142cc29f0(void)
{
    struct class_146367010 *v1;

    v1 = (struct class_146367010 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = (void *)&g_146367010;
    }
    return v1;
}
