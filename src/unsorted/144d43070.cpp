#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d43070.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/1400720b0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/1404a4970.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d04b00.h"
#include "unsorted/140df0230.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141213b10.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

void *sub_144d43070(void *a1, struct s_144d43070_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467282b0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_45(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467282b0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467282b0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_1467346a8)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 200, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_18(v2);
    }
    return a1;
}

void sub_144d43120(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144d43120_33 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140ea7fb0(&local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v1 = (struct s_144d43120_33 *)local_20;
    v2 = local_18;
    v3 = v1->f0x0_32;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v1)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v1)));
        }
    }
    v1->f0x0_32 = (v1->f0x0_32 & 0xffffffe0) + 1;
    v1->f0x10_8 = v2;
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_45(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_1467346a8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_18(struct class_1467288e0 *a2)
{
    v256_t v1, v2, v3;

    this->ctor(((struct class_146727db0 *)(a2)));
    v1 = *(v256_t *)&g_146185d80;
    v2 = *(v256_t *)&g_146185da0;
    v3 = *(v256_t *)&g_146185dc0;
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    *(v256_u *)(((char *)((void *)this)) + 80) = v1;
    *(v256_u *)(((char *)((void *)this)) + 112) = v2;
    *(v256_u *)(((char *)((void *)this)) + 144) = v3;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0xff190000ff18;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0xff1b0000ff1a;
    this->f0xc0_32 = 0xff1c;
    return this;
}
