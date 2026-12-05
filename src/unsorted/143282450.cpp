#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143282450.h"
#include "unsorted/140494cd0.h"
#include "unsorted/14097db10.h"
#include "unsorted/1451b40e0.h"

int8_t class_1463def10::sub_143282450()
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_40[33];

    v1 = sub_1451b40e0();
    if (((uint8_t)v1 == 0 || this->f0x1a7_8 == 0) && this->f0x1a5_8 == 0 && this->f0x1a8_8 == 0) {
        v2 = 1;
        if (this->f0x1a4_8 == 0 && this->f0x1a6_8 == 0) {
            sub_140980830(this, ((struct s_140980830_1 *)(local_40)));
            v2 = *(uint8_t *)&local_40[32];
        }
    } else {
        v2 = 0;
    }
    return v2;
}
