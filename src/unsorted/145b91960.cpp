#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b91960.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140655d00.h"
#include "unsorted/140947ff0.h"
#include "unsorted/141bf2af0.h"
#include "unsorted/141dcee60.h"
#include "unsorted/142b01350.h"
#include "unsorted/1455448d0.h"
#include "unsorted/1458356b0.h"
#include "unsorted/145a0ea60.h"

struct class_1463244c0 *class_1463244c0::ctor(uint64_t a2)
{
    void *v1, *v2;
    struct s_1458356b0_0 *v3;
    uint8_t local_40[40];

    ((struct class_146321c00 *)((struct class_146321c00 *)this))->ctor_2(55, a2);
    v1 = ((char *)((void *)this)) + 152;
    v2 = ((char *)((void *)this)) + 168;
    this->vt = ((struct class_1463244c0_vtbl *)((void *)&g_1463244c0));
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 178) = v256(0, 0, 0, 0);
    sub_1455448d0(((struct s_14264e810_0 *)(v1)), 7);
    *(v256_u *)&local_40[8] = v256(0, 0, 0, 0);
    sub_145b91a20(this, &local_40[8]);
    *(ptr_u *)local_40 = this;
    if ((void *)v2 != local_40) {
        *(uint128_u *)v2 = *(uint128_u *)local_40;
    }
    v3 = ((struct s_140268ef0_0 *)(*(ptr_u *)&local_40[32]));
    if (v3 != NULL) {
        sub_1458356b0(v3, ((struct s_140268ef0_32 *)(local_40)));
    }
    sub_141bf2af0(((struct s_140004b40_0 *)(&g_14ab615a0)), ((struct s_141bf2af0_1 *)(v2)));
    return this;
}

struct class_1463244c0 *sub_145b91a20(struct class_1463244c0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140948210;
    return a1;
}
