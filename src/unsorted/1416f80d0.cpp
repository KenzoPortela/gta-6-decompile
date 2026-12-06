#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416f80d0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1416f8120.h"

void class_1461b5790::vf8(struct class_1463178b0 *a2)
{
    uint8_t local_1c[4];

    if (this->f0x3c_8 == 1) {
        sub_1416f8120(local_1c);
        if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_1c)   != 0) {
            *(uint32_u *)a2->f0x8_64 = this->f0x40_32;
        }
    }
    return;
}
