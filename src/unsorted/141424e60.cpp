#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141424e60.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/141484d20.h"

void class_1465bf060::vf9()
{
    sub_141424e90(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_141424e90(struct class_1465bf060 *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5;

    v1 = a1->f0x58_64;
    if (v1 != 0) {
        v2 = a1->f0x64_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x68_64;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(((char *)(v3)) + v4);
                VCALL(v5, 3)(v5, v1);
                v4 = v4 + 8;
            } while ((uint64_t)v2 << 3 != v4);
        }
    }
    a1->f0x30_32 = 1;
    return;
}
