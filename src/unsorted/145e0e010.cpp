#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0e010.h"
#include "unsorted/14001b330.h"
#include "unsorted/1401b3540.h"
#include "unsorted/144f97130.h"

void class_146681330::vf2()
{
    struct class_146681330 *v1;

    v1 = (struct class_146681330 *)sub_144f97130(160);
    if (v1 != NULL) {
        v1->vt = ((struct class_146681330_vtbl *)((void *)&g_146681330));
        memcpy(((char *)((void *)v1)) + 16, ((char *)((void *)this)) + 16, 132);
    }
    return;
}
