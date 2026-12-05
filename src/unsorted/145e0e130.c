#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0e130.h"
#include "unsorted/140093420.h"
#include "unsorted/14019c160.h"
#include "unsorted/1401b3540.h"
#include "unsorted/140458660.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144fc99c0.h"

struct class_1465eacc0 *class_1465eacc0__vf0(struct class_1465eacc0 *self, uint32_t a2)
{
    void *v1, *v2;

    self->vt = (void *)&g_14669ff50;
    v1 = (void *)self->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)self->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2, 1);
    }
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(&g_149fee290, self) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), self);
        } else {
            sub_144eca860(&g_149fee290, self);
        }
    }
    return self;
}
