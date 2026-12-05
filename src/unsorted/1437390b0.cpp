#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437390b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057650.h"
#include "unsorted/142e81eb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14526f780.h"

void sub_1437390b0(void)
{
    struct class_1464ec980 *v1;

    v1 = (struct class_1464ec980 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1464ec980 *)(v1))->ctor();
    }
    return;
}

void sub_1437390e0(uint64_t a1, struct class_1464ec980 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ec980 *)(a2))->ctor(); return;
}

struct class_1464ec980 *class_1464ec980::ctor()
{
    this->vt = ((struct class_1464ec980_vtbl *)((void *)&g_1464ec980));
    this->f0x10_64 = 0;
    return this;
}

struct class_1464ec980 *class_1464ec980::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1464ec980::vf1(void *a2)
{
    struct s_14004dc20_0 *v1;
    struct s_143739140_32 *v2;
    uint64_t v3, v5;
    void *v4;
    uint64_t local_30;

    v1 = (struct s_14004dc20_0 *)VCALL(a2, 1)(a2);
    v2 = (struct s_143739140_32 *)sub_144e6ea00(v1, this->f0x8_32);
    if (v2 != NULL) {
        v3 = sub_14526f780(v2->f0x9c_32);
        if (v3 != 0) {
            v4 = (void *)this->f0x10_64;
            if (v4 != NULL) {
                local_30 = 0;
                v5 = VCALL(a2, 1)(a2);
                VCALL(v4, 6)(v4, v5, &local_30);
                sub_142e837f0(((struct s_142e837f0_0 *)(v3 + 5408)), ((void *)(local_30)), this->f0x18_32);
            }
        }
    }
    return;
}

struct class_14659e650 *class_1464ec980__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b85630));
}

void class_1464ec980::dtor()
{
    void *v1;

    this->vt = ((struct class_1464ec980_vtbl *)((void *)&g_1464ec980));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
