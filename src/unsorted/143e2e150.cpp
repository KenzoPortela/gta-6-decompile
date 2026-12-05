#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e2e150.h"
#include "unsorted/143e2e110.h"
#include "unsorted/144f97130.h"

void class_146559720::vf3()
{
    struct class_146559720 *v1;
    v256_t v2;

    v1 = (struct class_146559720 *)sub_144f97130(72);
    if (v1 != NULL) {
        v1->vt = ((struct class_146559720_vtbl *)((void *)&g_146559720));
        v2 = *(v256_u *)(((char *)((void *)this)) + 36);
        *(v256_u *)(((char *)((void *)v1)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
        *(v256_u *)(((char *)((void *)v1)) + 36) = v2;
    }
    return;
}
