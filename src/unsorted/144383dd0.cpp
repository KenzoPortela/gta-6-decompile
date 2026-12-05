#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144383dd0.h"
#include "unsorted/140003340.h"
#include "unsorted/140008d70.h"
#include "unsorted/140013790.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14006ac80.h"
#include "unsorted/140093420.h"
#include "unsorted/144345430.h"
#include "unsorted/144da6330.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fc99c0.h"

struct class_1465e6a80 *class_1465e6a80::ctor(struct s_140003340_34 *a2, struct class_1465e6a80 *a3)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 0;
    this->f0x18_32 = 0x3f800000;
    this->vt = ((struct class_1465e6a80_vtbl *)((void *)&g_1465e6a80));
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)&g_149aafa30;
    this->f0x30_64 = (uint64_t)a2;
    a2->f0x10_32 = a2->f0x10_32 + 1;
    this->f0x38_64 = (uint64_t)a3;
    a3->f0x10_32 = a3->f0x10_32 + 1;
    this->f0x1c_32 = 6;
    return this;
}

struct class_1465e6a80 *class_1465e6a80::deleting_dtor(uint32_t a2)
{
    struct class_1465e6a80 *v1;
    uint32_t v2, v4;
    struct s_144383e30_32 *v3;

    this->vt = ((struct class_1465e6a80_vtbl *)((void *)&g_1465e6a80));
    v1 = (struct class_1465e6a80 *)this->f0x38_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
    }
    v3 = (struct s_144383e30_32 *)this->f0x30_64;
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        v3->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    this->vt = ((struct class_1465e6a80_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafa88)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafa88)), this);
        }
    }
    return this;
}
