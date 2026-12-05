#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418edfa0.h"
#include "unsorted/140737800.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/144164f20.h"
#include "unsorted/144a21e40.h"

void class_1465adee0__vf5(struct class_1465adee0 *self, uint32_t a2, uint8_t a3)
{
    struct class_1466c83d0 *v1, *v3;
    uint64_t v2;

    if (a2 != 0) {
        if ((self->f0x258_32 & 0xfffffffe) == 2) {
            return;
        }
        v1 = (struct class_1466c83d0 *)self->f0x250_64;
        if (v1 != NULL) {
            v1->vt->vf0(v1, 1);
        }
        v2 = self->vt->vf17(self);
        if ((uint8_t)sub_143234aa0(((struct class_146628a10 *)(*(uint64_u *)&g_14a02d018))) == 0) {
            v3 = NULL;
        } else {
            v3 = (struct class_1466c83d0 *)sub_144165c80();
            if (v3 != NULL) {
                ((struct class_1466c83d0 *)(v3))->ctor_3(((struct class_1465ad8c0 *)(((char *)((void *)self)) + 32)), a2, (uint32_t)v2);
            }
        }
        self->f0x250_64 = (uint64_t)v3;
        self->f0x258_32 = (uint32_t)(v3 == NULL) + 2;
        self->f0x25c_8 = a3;
    } else {
        self->f0x258_32 = 3;
    }
    return;
}
