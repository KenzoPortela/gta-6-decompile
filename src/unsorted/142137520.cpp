#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142137520.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1408ff6b0.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"

void class_1466ca4b0::vf30()
{
    struct s_142137520_32 *v1;
    uint16_t v2;
    uint64_t v3;

    if (this->f0x120_64 != 0) {
        v1 = (struct s_142137520_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 264)));
        if (v1 != NULL) {
            v2 = this->f0x118_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(this->f0x110_64 + (v3 << 2)), this->f0x120_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    this->f0x118_16 = 0;
    this->f0x128_64 = 0;
    sub_1408ff6b0(((struct class_14632f570 *)(this))); return;
}
