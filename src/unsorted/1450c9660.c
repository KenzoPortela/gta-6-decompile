#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450c9660.h"
#include "unsorted/140004380.h"
#include "unsorted/140004870.h"
#include "unsorted/140203c40.h"

void class_1463efe40__vf3(struct class_1463efe40 *self)
{
    uint64_t v1, v4, v6;
    uint16_t v2;
    void *v3, *v5;

    v1 = (uint64_t)self->vt->vf5;
    if (v1 != (uint64_t)sub_140004870) {
        if ((uint8_t)((fn_t)v1)(self)   == 0) {
            if (self->f0x30_8 != 1) {
                return;
            }
            self->vt->vf4(self);
            self->f0x30_8 = 0;
            return;
        }
    }
    v2 = self->f0x18_16;
    if (v2 == 0) {
        self->f0x30_8 = 1;
        return;
    }
    v3 = (void *)self->f0x10_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v4);
        if (v5 == NULL) goto continue_b7;
        v6 = *(uint64_u *)(*(uint64_u *)v5 + 24);
        if (v6 == (uint64_t)sub_140004380) goto continue_b7;
        if (v6 == (uint64_t)class_1463efe40__vf3) {
            class_1463efe40__vf3((struct class_1463efe40 *)v5);
        } else {
            ((fn_t)v6)(v5);
        }
    continue_b7:
        v4 = v4 + 8;
    } while ((uint32_t)v2 << 3 != v4);
    self->f0x30_8 = 1;
    return;
}
