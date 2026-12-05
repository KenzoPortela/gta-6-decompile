#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14576a260.h"
#include "unsorted/14006a130.h"
#include "unsorted/1423018f0.h"

void class_146625920::vf1(struct s_14006a130_0 *a2)
{
    struct class_146625920 *self = this;
    void *v1, *v5;
    int32_t v2, v3;
    uint64_t v4, v6;

    if ((void *)&self->f0x8_64 == a2) {
        v1 = ((char *)((void *)self)) + 216;
        v2 = *(uint32_u *)v1;
    } else {
        v3 = a2->f0xd0_32;
        self->f0xd8_32 = v3;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = 0;
            do {
                *(uint32_u *)(((char *)((void *)self)) + v4 + 24) = *(uint32_u *)(((char *)((void *)a2)) + v4 + 16);
                v4 = v4 + 4;
            } while ((uint64_t)((int64_t)v3 << 2) != v4);
            v5 = ((char *)((void *)self)) + 216;
            v2 = *(uint32_u *)v5;
        }
    }
    self->f0xd8_32 = v2 + 1;
    *(uint32_u *)(((char *)((void *)self)) + ((int64_t)v2 << 2) + 24) = 0x5d7f6b63;
    v6 = (int32_t)self->f0xd8_32;
    self->f0x8_64 = (uint64_t)self + 24;
    self->f0x10_64 = v6;
    return;
}
