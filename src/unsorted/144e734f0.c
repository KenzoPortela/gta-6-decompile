#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e734f0.h"
#include "unsorted/14059d3b0.h"
#include "unsorted/14076bde0.h"
#include "unsorted/144de8620.h"
#include "unsorted/144e71270.h"
#include "unsorted/144e73670.h"
#include "unsorted/144e736d0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/145f1af30.h"

uint64_t class_1461aaca0__vf1(struct class_1461aaca0 *self)
{
    uint64_t v1, v2, v3, v4, v5;
    bool v6;

    v1 = self->f0x8_64;
    v2 = sub_144de8620();
    if (v2 == v1) {
        self->f0x10_32 = self->f0x10_32 + 1;
        return v2;
    }
    v3 = (uint64_t)self->vt->vf7;
    if (v3 != (uint64_t)class_14630f5d0__vf7) {
        if (v3 != (uint64_t)sub_144e89130) {
            ((fn_t)v3)(self);
        }
    } else {
        class_14630f5d0__vf7((struct class_14630f5d0 *)self);
    }
    v4 = sub_144de8620();
    v5 = self->f0x8_64;
    v6 = v5 == -1;
    self->f0x8_64 = v6 ? v4 : v5;
    v2 = v6 ? 0xffffffffffffffff : v5;
    self->f0x10_32 = self->f0x10_32 + 1;
    return v2;
}

void class_14630f5d0__vf7(struct class_14630f5d0 *self)
{
    struct class_146568900 *v1;
    uint64_t v2, v3, v4, v5;

    v1 = (struct class_146568900 *)self->f0x1328_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    if (sub_144de8620() == v2) {
        v1->f0x10_32 = v1->f0x10_32 + 1;
        return;
    }
    v3 = (uint64_t)v1->vt->vf7;
    if (v3 != (uint64_t)class_146568900__vf7) {
        ((fn_t)v3)(v1);
    } else {
        class_146568900__vf7(v1);
    }
    v4 = sub_144de8620();
    v5 = v1->f0x8_64;
    v1->f0x8_64 = v5 == -1 ? v4 : v5;
    v1->f0x10_32 = v1->f0x10_32 + 1;
    return;
}

void class_146568900__vf7(struct class_146568900 *self)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = (void *)self->f0xc0_64;
    if (v1 != NULL) {
        v2 = sub_144e73670();
        v3 = *(uint64_u *)(*(uint64_u *)v1 + 200);
        if (v3 != (uint64_t)class_146636ac0__vf25) {
            ((fn_t)v3)(v1, v2);
        } else {
            sub_144e736d0(v1 + 0x5330, v2);
        }
    }
    v4 = self->f0x20_64;
    if (sub_144de8620() != v4) {
        v5 = *(uint64_u *)(self->f0x18_64 + 56);
        if (v5 != (uint64_t)sub_144e89130) {
            ((fn_t)v5)((void *)self + 24);
        }
        v6 = sub_144de8620();
        v7 = self->f0x20_64;
        self->f0x20_64 = v7 == -1 ? v6 : v7;
    }
    self->f0x28_32 = self->f0x28_32 + 1;
    return;
}
