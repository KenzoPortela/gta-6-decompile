#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455941a0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14010a790.h"
#include "unsorted/144e58a90.h"
#include "unsorted/14505b0d0.h"

int8_t class_1465ea210::vf27(void *a2, void *a3, void *a4)
{
    struct s_1455941a0_34 *v1;
    uint64_t v2, v3, v4, v5;

    v1 = ((struct class_14633c140 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)this->f0x20_64 + 8) + 24)));
    v2 = *(uint64_u *)(v1->f0x0_64 + 16);
    if (v2 != (uint64_t)class_14633c140__vf2) {
        v3 = ((fn_t)v2)(v1, class_14633c140__vf2);
    } else {
        v3 = class_14633c140__vf2((struct class_14633c140 *)v1);
    }
    *(uint32_u *)a2 = v3;
    *(uint32_u *)a3 = 0;
    v4 = (uint64_t)this->vt->vf12;
    if (v4 != (uint64_t)class_1465ea210__vf12) {
        v5 = ((fn_t)v4)(this);
    } else {
        v5 = class_1465ea210__vf12(this);
    }
    *(uint32_u *)a4 = v5;
    return 1;
}
