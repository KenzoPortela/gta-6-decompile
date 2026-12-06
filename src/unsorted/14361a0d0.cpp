#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14361a0d0.h"
#include "unsorted/1400050a0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140e28840.h"
#include "unsorted/143132e00.h"
#include "unsorted/14315afb0.h"
#include "unsorted/1454c57a0.h"

int32_t class_14647a890::vf5(uint32_t a2, struct class_14670d520 *a3)
{
    uint32_t v1;
    uint8_t local_c8[28];
    uint8_t local_68[72];

    if ((uint8_t)sub_1454c57a0(a3) != 0) {
        sub_140e2db90(local_c8);
        if ((uint32_t)sub_140e2dbe0(a3, a2, 0, local_c8, 1, 0) == 1) {
            if ((uint8_t)sub_140e2dad0(*(uint32_u *)&local_c8[8], *(uint32_u *)&local_c8[24]) != 0) {
                v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                sub_14315afb0(local_68, local_c8, 1);
                ((struct class_146687ed0 *)((struct class_146687ed0 *)this))->vf7(local_68);
                return v1;
            }
        }
    }
    return 0;
}
