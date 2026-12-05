#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d2aa40.h"
#include "unsorted/14020a340.h"
#include "unsorted/142d2a920.h"
#include "unsorted/144f97130.h"

void class_14636ace0::vf22()
{
    sub_142d2aad0(((void *)(this->f0x8_64)));
    return;
}

struct class_1463710e8 *class_14636ace0::vf54()
{
    struct s_142d2aa60_32 *v1;
    struct class_1463710e8 *v2;
    void *v3;
    uint32_t v4;

    v1 = (struct s_142d2aa60_32 *)sub_142d2aad0(((void *)(this->f0x8_64)));
    v2 = (struct class_1463710e8 *)sub_144f97130(104);
    if (v2 != NULL) {
        v3 = ((char *)((void *)v2)) + 72;
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
        v2->vt = ((struct class_1463710e8_vtbl *)((void *)&g_1463710e8));
        *(uint128_u *)v3 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 85) = 0;
    }
    v4 = v1->f0x8_32;
    if (v4 != 0) {
        v2->f0x40_32 = v4;
    }
    v2->f0x5c_32 = v1->f0x10_32;
    return v2;
}

void *sub_142d2aad0(void *a1)
{
    return (uint8_t)VCALL(a1, 2)(a1, 0x6eb25677)   != 0 ? a1 : NULL;
}
