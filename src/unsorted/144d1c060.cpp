#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d1c060.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/1400720b0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/14044e7b0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d04b00.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140df0230.h"
#include "unsorted/141127f20.h"
#include "unsorted/141213b10.h"
#include "unsorted/141644c50.h"
#include "unsorted/141a1b690.h"
#include "unsorted/144d1bfe0.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"

struct class_1467289b0 *class_1467289b0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146732c08)));
    this->vt = ((struct class_1467289b0_vtbl *)((void *)&g_1467289b0));
    return this;
}

void sub_144d1c090(uint64_t a1, struct s_145490090_0 *a2, struct s_144d1c090_2 *a3)
{
    struct class_14663e320 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_14663e320 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_14663e320 *)(v1))->ctor_5(a3);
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

struct class_146728a30 *class_146728a30::ctor(struct class_1467288e0 *a2)
{
    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_146728a30_vtbl *)((void *)&g_146728a30));
    return this;
}

void class_146728a30::vf26(struct s_141127f20_0 *a2)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 26)(v1, a2);
    }
    sub_141644c50(((struct class_14663e7d0 *)(this)), a2);
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146728b10))); return;
}

void *class_146728a30::vf27(void *a2)
{
    struct s_144d1c1a0_33 *v1;
    struct class_14663e320 *v2;

    v1 = ((struct class_14663e220 *)(*(ptr_u *)(this->f0x28_64 + 208)));
    v2 = (struct class_14663e320 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_14663e320 *)(v2))->ctor_5(v1);
    }
    *(ptr_u *)a2 = v2;
    return a2;
}

struct class_1467288e0 *class_1467288e0::ctor_5(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146732c08)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

void *sub_144d1c220(void *a1, struct s_144d1c220_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467289b0 *v3;
    struct class_146728a30 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_5(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467289b0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467289b0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_146728a30 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_146728a30 *)(v4))->ctor(v2);
    }
    return a1;
}
