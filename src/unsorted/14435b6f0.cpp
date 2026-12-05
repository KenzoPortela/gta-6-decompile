#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14435b6f0.h"
#include "unsorted/140986dc0.h"
#include "unsorted/14435b6e0.h"
#include "unsorted/144f97130.h"

void class_1465ead80::vf3()
{
    struct class_1465ead80 *v1;
    v256_t v2;

    v1 = (struct class_1465ead80 *)sub_144f97130(80);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465ead80_vtbl *)((void *)&g_1465ead80));
        v2 = *(v256_u *)(((char *)((void *)this)) + 40);
        *(v256_u *)(((char *)((void *)v1)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
        *(v256_u *)(((char *)((void *)v1)) + 40) = v2;
        v1->f0x48_64 = this->f0x48_64;
    }
    return;
}
