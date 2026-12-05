#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14196e250.h"
#include "unsorted/140066af0.h"
#include "unsorted/1407f2530.h"
#include "unsorted/1408ff6b0.h"
#include "unsorted/140c475e0.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"

void class_14666eb90::vf30()
{
    struct s_14196e250_32 *v1;
    uint16_t v2;
    uint64_t v3;

    if (this->f0x188_64 != 0) {
        v1 = (struct s_14196e250_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 368)));
        if (v1 != NULL) {
            v2 = this->f0x180_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(this->f0x178_64 + (v3 << 2)), this->f0x188_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    this->f0x180_16 = 0;
    this->f0x190_64 = 0;
    sub_14196e2f0(this->f0x3e0_32, this->f0x3e4_32);
    sub_1408ff6b0(((struct class_14632f570 *)(this))); return;
}

void sub_14196e2f0(uint32_t a1, uint32_t a2)
{
    sub_140c47cc0(a1, a2); return;
}
