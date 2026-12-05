#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418f0dd0.h"
#include "unsorted/140006170.h"
#include "unsorted/1409f0e80.h"

int8_t sub_1418f0dd0(struct s_1418f0dd0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x3c_8;
    if ((v1 & 1) == 0) {
        a1->f0x3c_8 = v1 | 1;
        if (a2 != 0) {
            sub_1418f0e20(a1);
            return 1;
        }
    } else {
        if (a2 != 0) {
            sub_1418f0e20(a1);
            return 1;
        }
        if (a1->f0x30_32 == 0x1ffff) {
            v2 = a1->f0x24_32;
            if ((uint8_t)sub_140006170(v2) == 0) {
                sub_1418f0e20(a1);
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1418f0e20(struct s_1418f0e20_0 *a1)
{
    uint8_t v1;

    v1 = (a1->f0x3c_8 & 0xfc) | 2;
    a1->f0x3c_8 = v1;
    return v1;
}
