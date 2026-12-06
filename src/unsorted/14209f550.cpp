#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14209f550.h"
#include "unsorted/144f97130.h"

struct class_1465594a0 *class_1465594a0::vf3()
{
    struct class_1465594a0 *v1;

    v1 = (struct class_1465594a0 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465594a0;
        *(v256_u *)((void *)v1 + 8) = *(v256_u *)((void *)this + 8);
    }
    return v1;
}
