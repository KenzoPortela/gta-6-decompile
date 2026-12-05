#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d26ea0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/1400720b0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/14044e7b0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140aa02d0.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d04b00.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140df0230.h"
#include "unsorted/141213b10.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"

struct class_14672c800 *class_14672c800::ctor(struct class_14663e220 *a2)
{
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_14672c800_vtbl *)((void *)&g_14672c800));
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    return this;
}

void class_14672c800::vf11(uint32_t a2, struct s_140aa0d40_1 *a3)
{
    uint8_t local_1e[1];
    uint8_t local_1d[1];
    uint8_t local_1c[1];
    uint8_t local_1b[1];
    uint8_t local_1a[1];
    uint8_t local_19[1];

    if (a2 == 0) {
        return;
    }
    sub_140d3f3e0(a3, local_19, ((char *)((void *)this)) + 64);
    if (a2 == 1) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 32)), local_1a, ((char *)((void *)this)) + 72);
    if (a2 < 3) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 64)), local_1b, ((char *)((void *)this)) + 80);
    if (a2 != 3) {
        sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 96)), local_1c, ((char *)((void *)this)) + 88);
        if (a2 >= 5) {
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 128)), local_1d, ((char *)((void *)this)) + 96);
            if (a2 != 5) {
                sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 160)), local_1e, ((char *)((void *)this)) + 104);
            }
        }
    }
    return;
}

struct class_14672c960 *class_14672c960::ctor(struct class_14663eae8 *a2)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146734288)));
    this->vt = ((struct class_14672c960_vtbl *)((void *)&g_14672c960));
    return this;
}

void class_14672c960__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d26fc0_2 *a3)
{
    struct class_14672c800 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_14672c800 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_14672c800 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_30)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
        }
    }
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_26(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146734288)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

void *sub_144d27090(void *a1, struct s_144d27090_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14672c960 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_26(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14672c960 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14672c960 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}
