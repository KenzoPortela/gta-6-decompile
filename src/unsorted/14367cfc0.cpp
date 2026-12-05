#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14367cfc0.h"
#include "unsorted/140057650.h"
#include "unsorted/1400763f0.h"
#include "unsorted/140164010.h"
#include "unsorted/140f05120.h"
#include "unsorted/1436545f0.h"
#include "unsorted/14366b6f0.h"
#include "unsorted/14367b310.h"
#include "unsorted/144d9a260.h"

void sub_14367cfc0(void)
{
    struct class_146485510 *v1;

    v1 = (struct class_146485510 *)sub_144d9c160(144);
    if (v1 != NULL) {
        ((struct class_146485510 *)(v1))->ctor();
    }
    return;
}

void sub_14367cff0(uint64_t a1, struct class_146485510 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146485510 *)(a2))->ctor(); return;
}

struct class_146485510 *class_146485510::ctor()
{
    this->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146485510_vtbl *)((void *)&g_146485510));
    ((struct class_1464854f0 *)((struct class_1464854f0 *)((uint64_t)this + 32)))->ctor();
    return this;
}

struct class_146485510 *class_146485510::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_146485510__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b763e8));
}

void class_146485510::vf5(struct s_1400763f0_34 *a2, void *a3)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    ((struct class_1464854f0 *)((struct class_1464854f0 *)((uint64_t)this + 32)))->vf2(a2, local_28);
    return;
}

void class_146485510::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146485510_vtbl *)((void *)&g_146485510));
    ((struct class_1464854f0 *)((struct class_1464854f0 *)((uint64_t)this + 32)))->dtor();
    this->vt = ((struct class_146485510_vtbl *)((void *)&g_146488c70));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v1)) + v3))));
            v3 = v3 + 16;
        } while ((uint64_t)v2 << 4 != v3);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
