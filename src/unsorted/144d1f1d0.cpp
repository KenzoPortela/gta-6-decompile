#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d1f1d0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400720b0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140adf130.h"
#include "unsorted/140b57090.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d04b00.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140df0230.h"
#include "unsorted/141213b10.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

struct class_14663e7d0 *class_14663e7d0::ctor_4(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_8 = 0;
    return this;
}

void sub_144d1f200(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method class_::System::imeGet() is not implemented\n"); return;
}

void sub_144d1f220(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_14abcc310;
    *(uint32_u *)a1 = (uint32_t)VCALL(v1, 21)(v1);
    return;
}

void sub_144d1f250(struct s_144d1f250_0 *a1)
{
    a1->f0xe0_32 = 40;
    return;
}

void sub_144d1f260(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method class_::System::pause() is not implemented\n"); return;
}

void sub_144d1f280(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method class_::System::resume() is not implemented\n"); return;
}

void sub_144d1f2a0(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method class_::System::setClipboard() is not implemented\n"); return;
}

void sub_144d1f2c0(uint64_t a1, uint64_t a2, struct s_144d1f2c0_2 *a3)
{
    sub_144d1f200(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 56)))); return;
}

void sub_144d1f2e0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144d1f2e0_33 *v1;
    uint32_t v2, v3;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d1f220(&local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v1 = (struct s_144d1f2e0_33 *)local_20;
    v2 = local_18;
    v3 = v1->f0x0_32;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v1)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v1)));
        }
    }
    v1->f0x0_32 = (v1->f0x0_32 & 0xffffffe0) | 3;
    v1->f0x10_32 = v2;
    return;
}

void sub_144d1f350(uint64_t a1, struct s_144d1f350_1 *a2, struct s_144d1f350_2 *a3)
{
    uint64_t v1;

    if (a2->f0xb8_8 == 0) {
        v1 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 768) + 16) + 0x52d2;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 0x20;
        return;
    }
    return;
}

uint64_t sub_144d1f380(uint64_t a1, uint64_t a2, struct s_144d1f380_2 *a3)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144d1f250)(((struct s_14018d010_32 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 48))))));
}

void sub_144d1f3a0(uint64_t a1, uint64_t a2, struct s_144d1f3a0_2 *a3)
{
    sub_144d1f260(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 56)))); return;
}

void sub_144d1f3c0(uint64_t a1, uint64_t a2, struct s_144d1f3c0_2 *a3)
{
    sub_144d1f280(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 56)))); return;
}

void sub_144d1f3e0(uint64_t a1, struct s_144d1f3e0_1 *a2, struct s_144d1f3e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d1f3e0_37 *v1;
    struct s_144d1f3e0_32 *v2;
    void *v3, *v4;
    struct s_144d1f3e0_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d1f3e0_37 *)a6;
    v2 = (struct s_144d1f3e0_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d1f3e0_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        sub_144d1f2a0(((void *)(*(uint64_u *)(*(uint64_u *)(v5->f0x28_64 + 152) + 56))));
        a2 = (struct s_144d1f3e0_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v2, ((uint64_t)(a2))); return;
    }
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_14(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146733f88)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

void *sub_144d1f4a0(void *a1, struct s_144d1f4a0_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467282b0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_14(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467282b0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467282b0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146733f88)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 88, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_4(v2);
    }
    return a1;
}
