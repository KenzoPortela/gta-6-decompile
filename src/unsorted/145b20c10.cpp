#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b20c10.h"
#include "unsorted/140080df0.h"
#include "unsorted/1412dcb50.h"
#include "unsorted/141d58100.h"
#include "unsorted/145227760.h"

void class_146707560::vf42(struct s_141d58100_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if ((uint32_t)((uint64_t)(uint8_t)sub_145b20c70(((struct s_140081150_36 *)(this->f0x8_64)), ((struct s_145b20c70_1 *)(a2))) * 3) == a3) {
        this->sub_141d58100(a2);
        v1 = this->f0x88_64;
        if (!((v1 >> 18) & 1)) {
            this->f0x88_64 = v1 | 0x2000000;
        }
    }
    return;
}

int8_t sub_145b20c70(struct s_145b20c70_0 *a1, struct s_145b20c70_1 *a2)
{
    uint64_t v1;

    v1 = sub_145228e20(((struct s_14023d040_32 *)(a2->f0x8_64)), a2->f0x48_32);
    if ((uint8_t)v1 != 0) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if (a2->f0x50_8 != 1) {
            return v1;
        }
    }
    return (v1 & 0xffffffffffffff00) | ((a1->f0x40_8 & 0x10) >> 4);
}
