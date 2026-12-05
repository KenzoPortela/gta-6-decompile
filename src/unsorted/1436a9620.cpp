#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a9620.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400708d0.h"
#include "unsorted/14089a130.h"
#include "unsorted/1418d5a50.h"
#include "unsorted/144e23700.h"
#include "unsorted/1452dd5f0.h"

int32_t class_1464c4d90::vf56(void *a2)
{
    struct s_1436a9620_32 *v1;
    uint32_t v2;
    struct s_1436a9620_33 *v3;
    uint8_t v4;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    if ((uint8_t)sub_1452dd5f0(v1->f0x9c_32, 0) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1418d5a50(v1, 9, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
        v2 = 1;
    } else if (this->f0x70_32 == 4) {
        v2 = 574;
    } else {
        this->f0x984_32 = *(uint32_u *)&g_14a943768;
        this->f0x980_8 = 0;
        v3 = (struct s_1436a9620_33 *)sub_144e23bb0(*(uint32_u *)(*(uint64_u *)a2 + 156));
        if (v3 == NULL) {
            v2 = 574;
        } else {
            v4 = v3->f0x10_32;
            this->f0x980_8 = (v4 & 2) == 0 ? (uint32_t)((v4 >> 2) & 1) : 1;
            v2 = 574;
        }
    }
    return v2;
}
