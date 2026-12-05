#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427ef2a0.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/14031f560.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140669c40.h"
#include "unsorted/14076bde0.h"
#include "unsorted/141140650.h"
#include "unsorted/1411cf130.h"
#include "unsorted/14148f720.h"
#include "unsorted/141601940.h"
#include "unsorted/141601e70.h"
#include "unsorted/141601e80.h"
#include "unsorted/1427ef080.h"
#include "unsorted/142a819c0.h"
#include "unsorted/14402c550.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f21b90.h"
#include "unsorted/144fb0750.h"
#include "unsorted/14530d380.h"

struct class_1462ec290 *class_1462ec290::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1462ec290__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427ef410(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462ec290__vf2(uint64_t a1, void *a2)
{
    sub_1427ef410(a2);
    return;
}

void class_1462ec290::vf8()
{
    struct s_1405932b0_0 *v1;
    struct s_14050c330_0 *v2;
    void *v3;
    struct s_144f21d00_0 *v4;
    struct s_141601e80_0 *v5;
    uint8_t local_38[16];
    uint8_t local_28[16];

    sub_144ec8b40();
    sub_142a81b10(((struct s_140005d90_32 *)(sub_1411407a0())), ((struct s_140593400_0 *)(local_38)), ((char *)((void *)this)) + 40);
    v1 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_38[8]));
    if (v1 == NULL) {
        sub_1405932b0(v1);
        return;
    }
    v2 = ((struct s_14050c330_0 *)(*(ptr_u *)local_38));
    if (v2 != NULL) {
        v3 = ((char *)((void *)this)) + 88;
        sub_14066b310(((struct class_1461a9290 *)(v3)), v2);
        v4 = ((struct s_14050c330_0 *)(*(ptr_u *)&local_38[8]));
        if (v4 != NULL) {
            v4 = ((struct s_14050c330_0 *)(*(ptr_u *)local_38));
        }
        v5 = (struct s_141601e80_0 *)sub_14530d470(((void *)(sub_14076bf70(v4))));
        sub_141601e80(v5, ((struct s_14148ff70_34 *)(local_28)), this->f0x20_32, v3, 0);
        sub_141601c10(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 72)), ((struct s_140057970_32 *)(local_28)));
        v1 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_38[8]));
    }
    sub_1405932b0(v1);
    return;
}

void class_1462ec290::vf9()
{
    uint32_t v1;

    if (this->f0x40_8 == 1) {
        v1 = this->f0x48_32;
        sub_140597ea0(v1, ((struct s_140597ea0_1 *)(this->f0x50_64)));
    }
    return;
}

void sub_1427ef410(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146916d20;
    return;
}

void class_1462ec290::dtor()
{
    this->vt = ((struct class_1462ec290_vtbl *)((void *)&g_1462ec290));
    sub_141601e70(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 72)));
    this->f0x58_64 = (uint64_t)&g_146316cb0;
    this->f0x148_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x158_64)));
    this->f0x28_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x38_64)));
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor(); return;
}
