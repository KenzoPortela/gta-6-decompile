#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d32b0.h"
#include "unsorted/140439a60.h"
#include "unsorted/144de7c70.h"
#include "unsorted/14501bbd0.h"

int8_t sub_1457d32b0(struct class_146660100 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if ((~a1->f0x134_32 & 0x110) == 0) {
        v1 = a1->f0x1a0_32;
        if ((uint8_t)sub_14501bbd0(v1, a1->f0x1f0_8) != 0) {
            v2 = sub_144de7c70(v1);
            return v2 != 0;
        }
    }
    return 0;
}
