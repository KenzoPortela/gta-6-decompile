#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420eb1c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145158560.h"

int8_t class_1466065f0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_1420eb1c0_32 *v1, *v3;
    int32_t v2;

    v1 = (struct s_1420eb1c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_145158560(v1->f0x9c_32, this->f0x14_32, 0) != 0) {
            v2 = this->f0x18_32;
            if (v2 > 3) {
                rbx = 1;
            } else {
                v3 = (struct s_1420eb1c0_32 *)sub_145158560(v1->f0x9c_32, (uint32_t)(v2 + 1), 0);
                rbx = ((uint64_t)(uint32_t)(uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 ^ 1);
            }
        } else {
            rbx = 0;
        }
    }
    return (v1 != NULL) & (uint8_t)rbx;
}
