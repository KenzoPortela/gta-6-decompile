#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453afbe0.h"
#include "unsorted/140737800.h"
#include "unsorted/1418edfa0.h"
#include "unsorted/144a21e40.h"
#include "unsorted/1453af8b0.h"

void class_1465adee0__vf14(struct class_1465adee0 *self)
{
    uint32_t v1;
    struct class_1466c83d0 *v2;
    uint64_t v3, v4;
    void *v5;

    v1 = self->f0x258_32;
    v2 = (struct class_1466c83d0 *)self->f0x250_64;
    if (v1 == 2) {
        if (v2 == NULL) {
            self->f0x258_32 = 3;
        } else {
            if (self->f0x25c_8 == 0) {
                sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)v2)) + 16)), ((struct class_1465ad8c0 *)(((char *)((void *)self)) + 384)));
                v2->f0x1c8_8 = v2->f0x1c8_8 & 0xfb;
            }
            v3 = self->vt->vf17(self);
            sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)self)) + 384)), ((struct class_1465ad8c0 *)(((struct class_1466c83d0 *)(self->f0x250_64))->sub_144a23a10(((char *)((void *)self)) + 208, (uint32_t)v3, 0))));
            if ((*(uint8_t *)(self->f0x250_64 + 456) & 2) == 0) {
                self->f0x258_32 = 3;
            }
        }
    } else if (v1 == 0) {
        if (v2 == NULL) {
            self->f0x258_32 = 1;
        } else {
            if (self->f0x25c_8 == 0) {
                sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)v2)) + 16)), ((struct class_1465ad8c0 *)(((char *)((void *)self)) + 208)));
                v2->f0x1c8_8 = v2->f0x1c8_8 & 0xfb;
            }
            v4 = self->vt->vf17(self);
            v5 = ((char *)((void *)self)) + 384;
            sub_1453af8b0(((struct class_1465ad8c0 *)(v5)), ((struct class_1465ad8c0 *)(((struct class_1466c83d0 *)(self->f0x250_64))->sub_144a23a10(v5, (uint32_t)v4, 0))));
            if ((*(uint8_t *)(self->f0x250_64 + 456) & 2) == 0) {
                self->f0x258_32 = 1;
            }
        }
    } else if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
        self->f0x250_64 = 0;
    }
    return;
}
