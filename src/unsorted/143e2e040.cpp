#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e2e040.h"
#include "unsorted/143e2e000.h"
#include "unsorted/144f97130.h"

struct class_146559760 *class_146559760::vf3()
{
    struct class_146559760 *v1;
    v256_t v2;

    v1 = (struct class_146559760 *)sub_144f97130(80);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146559760;
        v2 = *(v256_u *)((void *)this + 36);
        *(v256_u *)((void *)v1 + 16) = *(v256_u *)((void *)this + 16);
        *(v256_u *)((void *)v1 + 36) = v2;
    }
    return v1;
}
