#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144602490.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/141d24530.h"
#include "unsorted/144d9a260.h"

struct class_14664ff90 *sub_144602490(void)
{
    struct class_14664ff90 *v1;

    v1 = (struct class_14664ff90 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        ((struct class_146647b40 *)((struct class_146647b40 *)v1))->ctor();
        v1->vt = (void *)&g_14664ff90;
    }
    return v1;
}
