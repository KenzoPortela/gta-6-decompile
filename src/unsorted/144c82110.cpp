#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c82110.h"
#include "unsorted/140004380.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1449085c0.h"
#include "unsorted/144c82190.h"
#include "unsorted/1453587f0.h"

void class_14670e970::vf40(uint64_t a2, uint32_t a3)
{
    uint8_t local_40[8];
    uint8_t local_38[16];
    uint8_t local_28[32];

    if (((a2 != 0) & (a3 == 0) & (*(uint32_u *)(this->f0x8_64 + 56) != 0)) == 1) {
        *(ptr_u *)local_38 = this;
        *(uint64_u *)&local_38[8] = a2;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_144c82190;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_40);
        sub_140242550(local_28);
    }
    return;
}
