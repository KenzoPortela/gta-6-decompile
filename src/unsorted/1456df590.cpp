#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456df590.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/145791040.h"

void class_146480670::vf4(uint64_t a2)
{
    struct s_1456df590_32 *v1;
    uint16_t v2, v3;
    void *v4, *v6, *v7, *v10;
    uint64_t v5, v9;
    uint32_t v8;

    v1 = (struct s_1456df590_32 *)this->f0x18_64;
    v2 = v1->f0x10_16;
    if (this->f0x20_32 >= v2) {
        v3 = v2;
    } else {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 32)), v2);
        v1 = (struct s_1456df590_32 *)this->f0x18_64;
        v3 = v1->f0x10_16;
    }
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v1->f0x8_64;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v4)) + v5);
        if (v6 == NULL) goto continue_b10;
        v7 = (void *)VCALL(v6, 14)(v6, this->f0x10_64, this->f0x8_64);
        if (v7 == NULL) goto continue_b10;
        if ((uint8_t)VCALL(v7, 0)(v7, 0xa2e57123)   == 0) {
            VCALL(v7, 3)(v7, 1);
        } else {
            v8 = this->f0x24_32;
            if (v8 == this->f0x20_32) {
                sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 32)), (v8 > 1 ? v8 >> 1 : 1) + v8);
                v9 = this->f0x24_32;
            } else {
                v9 = v8;
            }
            v10 = (void *)this->f0x28_64;
            this->f0x24_32 = v9 + 1;
            *(ptr_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 3)) = v7;
            VCALL(v7, 5)(v7, a2);
            if ((uint8_t)VCALL(v7, 0)(v7, 0x64156488)   != 0) {
                VCALL(v7, 55)(v7);
            }
        }
    continue_b10:
        v5 = v5 + 8;
    } while ((uint32_t)v3 << 3 != v5);
    return;
}
