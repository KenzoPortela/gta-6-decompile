#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210e600.h"
#include "unsorted/140084d70.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/1410ea7d0.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/144e24560.h"

int32_t sub_14210e600(struct class_146663950 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14210e600_33 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x1c7_8 & 0x10) != 0) {
        return v1;
    }
    if ((uint8_t)sub_140dcf180(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v2 = (struct s_14210e600_33 *)sub_1411d14d0(a1->f0x140_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_144e24560(v2->f0x20_64, v2->f0xfa_8) != 0) {
                return v1;
            }
        }
    }
    return 0;
}
