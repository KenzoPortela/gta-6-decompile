#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423164d0.h"
#include "unsorted/140218100.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14052faa0.h"
#include "unsorted/1405949b0.h"
#include "unsorted/1406c5220.h"
#include "unsorted/140938880.h"
#include "unsorted/1409e46a0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d1a020.h"
#include "unsorted/14102d7b0.h"
#include "unsorted/14221f5b0.h"
#include "unsorted/1422fc3a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452f3130.h"
#include "unsorted/14530d380.h"
#include "unsorted/14586f520.h"

int32_t sub_1423164d0(struct s_1423164d0_0 *a1, struct class_1461acf90 *a2)
{
    uint64_t v1;
    uint8_t local_1c[4];

    sub_142316520(local_1c);
    if ((uint8_t)a2->vt->vf0(a2, local_1c)   == 0) {
        v1 = 0;
    } else {
        v1 = sub_142316530(a1->f0x70_64, a2);
    }
    return v1;
}

void sub_142316520(void *a1)
{
    *(uint32_u *)a1 = 0x7d8563b9;
    return;
}

int32_t sub_142316530(uint64_t a1, struct class_1461acf90 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t local_40;
    uint64_t local_30;

    ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_30))->ctor();
    local_30 = (uint64_t)&g_14658ff50;
    sub_14102d7b0(a1, ((struct s_14052fd40_0 *)(&local_30)));
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(&local_30))) == 0) {
        v1 = 0;
    } else {
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_40))->ctor();
        local_40 = (uint64_t)&g_14658ff50;
        v2 = ((char *)((void *)a2)) + 8;
        if ((uint32_t)sub_14221f5b0(v2) == 0) {
            sub_14052fcd0(((struct s_14052fd40_0 *)(&local_40)), ((struct s_14052fd10_1 *)(&local_30)));
        } else {
            sub_142316600(((struct class_14658ff50 *)(&local_30)), ((struct class_14658ff50 *)(&local_40)), v2);
        }
        if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(&local_40))) == 0) {
            v1 = 0;
        } else {
            v1 = (uint32_t)sub_142316690(((struct class_14658ff50 *)(&local_40)), a2->f0x88_64);
        }
        class_1461ac380__dtor((struct class_1461ac380 *)&local_40);
    }
    class_1461ac380__dtor((struct class_1461ac380 *)&local_30);
    return v1;
}

void sub_142316600(struct class_14658ff50 *a1, struct class_14658ff50 *a2, void *a3)
{
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[160];

    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(a1))) != 0) {
        sub_1452f3130(((struct s_14052fd40_0 *)(a2)));
        ((struct class_1461ad200 *)((struct class_1461ad200 *)local_c0))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), ((uint64_t)(a3)));
        ((struct class_1461ad010 *)((struct class_1461ad010 *)local_e0))->ctor();
        if ((uint8_t)sub_1406c5270(((struct s_14052fd40_0 *)(a1)), ((uint64_t)(local_c0)), ((uint64_t)(local_e0)))   != 0) {
            ((struct class_14658ff50 *)((struct class_14658ff50 *)local_d0))->ctor(*(uint64_u *)&local_e0[8]);
            sub_14052fcd0(((struct s_14052fd40_0 *)(a2)), ((struct s_14052fd10_1 *)(local_d0)));
            class_1461ac380__dtor((struct class_1461ac380 *)local_d0);
        }
    }
    return;
}

int32_t sub_142316690(struct class_14658ff50 *a1, uint64_t a2)
{
    uint32_t v1;
    uint8_t local_30[24];

    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(a1))) == 0) {
        v1 = 0;
    } else {
        ((struct class_1461acfd0 *)((struct class_1461acfd0 *)local_30))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2);
        v1 = (uint32_t)sub_1406c5270(((struct s_14052fd40_0 *)(a1)), ((uint64_t)(local_30)), 0);
        ((struct class_1461acfd0 *)((struct class_1461acfd0 *)local_30))->dtor();
    }
    return v1;
}

struct class_1461acfd0 *class_1461acfd0::ctor(uint32_t a2, uint64_t a3)
{
    ((struct class_1461acb70 *)((struct class_1461acb70 *)this))->ctor(a2);
    this->vt = ((struct class_1461acfd0_vtbl *)((void *)&g_1461acfd0));
    this->f0x10_64 = a3;
    return this;
}

void class_1461acfd0::dtor()
{
    struct s_14586f6c0_0 *v1;

    this->vt = ((struct class_1461acfd0_vtbl *)((void *)&g_1461acfd0));
    v1 = (struct s_14586f6c0_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14586f6c0(v1);
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

int8_t class_1461acfd0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423167f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461acb70__vf0(((uint64_t)((struct class_1461acb70 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461acfd0__vf1(uint64_t a1, void *a2)
{
    sub_1423167f0(a2);
    return a2;
}

struct class_1461acfd0 *class_1461acfd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1423167f0(void *a1)
{
    *(uint32_u *)a1 = 0x9dfe272d;
    return;
}

struct class_1461ad200 *class_1461ad200::ctor(uint32_t a2, uint64_t a3)
{
    ((struct class_1461ad100 *)((struct class_1461ad100 *)this))->ctor(a2, a3, 5);
    this->vt = ((struct class_1461ad200_vtbl *)((void *)&g_1461ad200));
    return this;
}
