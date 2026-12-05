#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459e5880.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d07710.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"

struct class_14663f7a0 *class_14663f7a0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_14663f7a0::dtor()
{
    struct s_14503e5c0_0 *v1;
    struct s_140d07710_0 *v2;

    this->vt = ((struct class_14663f7a0_vtbl *)((void *)&g_14663f7a0));
    v1 = (struct s_14503e5c0_0 *)this->f0x180_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = (struct s_140d07710_0 *)this->f0x178_64;
    if (v2 != NULL) {
        sub_140d07710(v2);
    }
    ((struct class_146749940 *)((struct class_146749940 *)this))->dtor(); return;
}

void class_146749940::dtor()
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v16;
    uint32_t v15;

    this->vt = ((struct class_146749940_vtbl *)((void *)&g_146749940));
    v1 = *(ptr_u *)&g_14abcc310;
    VCALL(v1, 12)(v1, this->f0x148_64);
    v2 = *(ptr_u *)&g_14abcc310;
    VCALL(v2, 12)(v2, this->f0x130_64);
    v3 = *(ptr_u *)&g_14abcc310;
    VCALL(v3, 12)(v3, this->f0x118_64);
    v4 = *(ptr_u *)&g_14abcc310;
    VCALL(v4, 12)(v4, this->f0x100_64);
    v5 = *(ptr_u *)&g_14abcc310;
    VCALL(v5, 12)(v5, this->f0xe8_64);
    v6 = *(ptr_u *)&g_14abcc310;
    VCALL(v6, 12)(v6, this->f0xd0_64);
    v7 = *(ptr_u *)&g_14abcc310;
    VCALL(v7, 12)(v7, this->f0xa8_64);
    v8 = *(ptr_u *)&g_14abcc310;
    VCALL(v8, 12)(v8, this->f0x90_64);
    v9 = *(ptr_u *)&g_14abcc310;
    VCALL(v9, 12)(v9, this->f0x78_64);
    v10 = *(ptr_u *)&g_14abcc310;
    VCALL(v10, 12)(v10, this->f0x60_64);
    v11 = *(ptr_u *)&g_14abcc310;
    VCALL(v11, 12)(v11, this->f0x48_64);
    v12 = *(ptr_u *)&g_14abcc310;
    VCALL(v12, 12)(v12, this->f0x30_64);
    v13 = (void *)(this->f0x18_64 & 0xfffffffffffffffc);
    v14 = ((char *)(v13)) + 8;
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v14 = v15 - 1;
    if (v15 == 1) {
        v16 = *(ptr_u *)&g_14abcc310;
        VCALL(v16, 12)(v16, v13);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
