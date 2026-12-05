#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c67a40.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1450f85a0.h"

int32_t class_146705830::vf17()
{
    struct s_144c67a40_33 *v1;
    uint64_t local_18;

    if (*(uint64_u *)(this->f0x8_64 + 64) == 0) {
        return 1;
    }
    sub_1451011c0(this, &local_18);
    v1 = (struct s_144c67a40_33 *)local_18;
    if (v1 != NULL) {
        if ((v1->f0x21_8 & 1) != 0) {
            if ((uint8_t)sub_1402436f0(this, v1) != 0) {
                return 0;
            }
        }
    }
    return 1;
}
