#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422b73e0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140151c40.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140669c40.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/141643220.h"
#include "unsorted/1416d59f0.h"
#include "unsorted/1416d5c10.h"
#include "unsorted/1440426d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14503d800.h"
#include "unsorted/1457988c0.h"

void class_1461a2c90::dtor()
{
    uint64_t v1;
    struct s_1440426d0_0 *v2;

    this->vt = ((struct class_1461a2c90_vtbl *)((void *)&g_1461a2c90));
    this->f0x8_64 = (uint64_t)&g_1461a2e80;
    this->f0x10_64 = (uint64_t)&g_1461a2e90;
    this->f0x18_64 = (uint64_t)&g_1461a2ea0;
    this->f0x20_64 = (uint64_t)&g_1461a2eb0;
    this->f0x28_64 = (uint64_t)&g_1461a2ec0;
    this->f0x158_64 = (uint64_t)&g_1461a2ed0;
    sub_1422b74c0(((char *)((void *)this)) + 448);
    sub_140b85160(this, 0);
    sub_1422b74f0(((char *)((void *)this)) + 440);
    v1 = this->f0x1b0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)this + 384));
    class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)this + 368));
    v2 = (struct s_1440426d0_0 *)this->f0x168_64;
    if (v2 != NULL) {
        sub_1440426d0(v2);
        sub_144d9c130(((uint64_t)(v2)));
    }
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->dtor(); return;
}

void sub_1422b74c0(void *a1)
{
    struct s_14503e5c0_0 *v1;

    v1 = ((struct class_146568df0 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_14503e5c0(v1);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_1422b74f0(void *a1)
{
    struct s_1422b74f0_32 *v1;

    v1 = ((struct s_140003ab0_36 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_1416d60f0(((void *)(v1->f0x8_64)));
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)a1 = 0;
    return;
}
