#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e2e390.h"
#include "unsorted/1411c3d80.h"
#include "unsorted/143e2e340.h"
#include "unsorted/144f97130.h"

void class_14655bb20::vf3()
{
    struct class_14655bb20 *v1;
    void *v2;

    v1 = (struct class_14655bb20 *)sub_144f97130(56);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655bb20_vtbl *)((void *)&g_14655bb20));
        v1->f0x8_32 = this->f0x8_32;
        v2 = ((char *)((void *)v1)) + 16;
        *(uint128_u *)v2 = 0;
        sub_1411c4360(((struct s_140003fc0_0 *)(v2)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 16)));
        v1->f0x30_32 = this->f0x30_32;
        *(uint128_u *)(((char *)((void *)v1)) + 32) = *(uint128_u *)(((char *)((void *)this)) + 32);
    }
    return;
}
