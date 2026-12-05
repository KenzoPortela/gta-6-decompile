#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e40350.h"
#include "unsorted/140087040.h"
#include "unsorted/143e3fdf0.h"

void class_146558760::vf20(void *a2, struct s_143e40360_2 *a3)
{
    sub_143e40360(this, a2, a3); return;
}

void sub_143e40360(struct class_146558760 *a1, void *a2, struct s_143e40360_2 *a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v5;

    v1 = (void *)a1->f0x28_64;
    v2 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v1, 1)(v1))), v1);
    v3 = (void *)a1->f0x30_64;
    v4 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v3, 1)(v3))), v3);
    v5 = *(uint64_u *)(a3->f0x8_64 + 16);
    *(uint64_u *)a2 = v_fmin_x86_32x4(v_fmax_x86_32x4((uint128_t)*(uint64_u *)a2, (uint128_t)*(uint64_u *)(v2 + v5)), (uint128_t)*(uint64_u *)(v4 + v5));
    return;
}
