#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0e010.h"
#include "unsorted/14001b330.h"
#include "unsorted/1401b3540.h"
#include "unsorted/144f97130.h"

struct class_146681330 *class_146681330::vf2()
{
    struct class_146681330 *v1;

    v1 = (struct class_146681330 *)sub_144f97130(160);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146681330;
        memcpy((void *)v1 + 16, (void *)this + 16, 132);
    }
    return v1;
}
