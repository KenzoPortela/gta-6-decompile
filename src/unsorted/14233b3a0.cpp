#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14233b3a0.h"
#include "unsorted/141a0d850.h"
#include "unsorted/141a3f260.h"
#include "unsorted/1423329e0.h"
#include "unsorted/142335800.h"
#include "unsorted/14233afc0.h"

int8_t class_1461b7360__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233b480)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b7160__vf3(((uint64_t)((struct class_1461b7160 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b7360__vf4(uint64_t a1, void *a2)
{
    sub_14233b480(a2);
    return a2;
}

void class_1461b7360::vf29(uint32_t a2)
{
    uint32_t v1, v2;
    uint8_t local_30[12];

    if (a2 != 0) {
        v1 = this->f0xa4_32;
        if (v1 != 0) {
            this->f0xa0_32 = this->f0xa0_32 + v1 * a2;
            sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 160);
            this->vt->vf31(this);
            v2 = this->f0xa0_32;
            ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)local_30))->ctor();
            *(ptr_u *)local_30 = (void *)&g_1461cda50;
            *(uint32_u *)&local_30[8] = v2;
            sub_142335fb0(((struct s_142332bb0_0 *)(this)), a2, ((struct class_1461ca4e0 *)(local_30)));
        }
    }
    return;
}

void sub_14233b480(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146866230;
    return;
}
