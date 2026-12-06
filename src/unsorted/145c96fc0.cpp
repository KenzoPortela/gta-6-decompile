#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c96fc0.h"
#include "unsorted/14176b020.h"
#include "unsorted/14176b060.h"
#include "unsorted/14224d930.h"
#include "unsorted/14224def0.h"
#include "unsorted/144d9a260.h"

struct class_146199ec0 *sub_145c96fc0(void)
{
    struct class_146199ec0 *v1;

    v1 = (struct class_146199ec0 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        ((struct class_146196a10 *)((struct class_146196a10 *)v1))->ctor(2, 3);
        v1->vt = (void *)&g_146199ec0;
    }
    return v1;
}
