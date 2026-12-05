#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea8540.h"
#include "unsorted/14101bf20.h"
#include "unsorted/1422a69d0.h"
#include "unsorted/144de8620.h"

void class_1461a4e30::vf1()
{
    void *v1, *v3, *v6;
    uint64_t v2, v4, v5, v8, v9;
    uint32_t v7;

    v1 = ((char *)((void *)this)) - 520;
    v2 = *(uint64_u *)v1;
    v3 = ((char *)((void *)this)) - 528;
    if (sub_144de8620() != v2) {
        VCALL(v3, 7)(v3);
        v4 = sub_144de8620();
        v5 = *(uint64_u *)v1;
        *(uint64_u *)v1 = v5 == -1 ? v4 : v5;
    }
    v6 = ((char *)((void *)this)) - 512;
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    sub_14101bf20(((struct s_14101beb0_32 *)(v3)));
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 != 1) {
        return;
    }
    v8 = sub_144de8620();
    v9 = *(uint64_u *)v1;
    *(uint64_u *)v1 = v8 == v9 ? 0xffffffffffffffff : v9;
    VCALL(v3, 8)(v3); return;
}
