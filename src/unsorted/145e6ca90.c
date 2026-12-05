#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e6ca90.h"
#include "unsorted/140803cf0.h"
#include "unsorted/1410ea7d0.h"
#include "unsorted/1410eaa40.h"
#include "unsorted/141722b70.h"
#include "unsorted/141951ae0.h"
#include "unsorted/1446d2be0.h"
#include "unsorted/1450f85a0.h"

int8_t sub_145e6ca90(struct class_146663950 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if ((a1->f0x1b8_8 & 2) != 0) {
        return 0;
    }
    if (sub_1410eaa40(a1, 1) == 0) {
        return 0;
    }
    v1 = a1->f0x310_32;
    if ((uint8_t)sub_140803cf0(sub_1450fb340(a1->f0x140_32), v1, 44) != 0 || (a1->f0x1cb_8 & 0x40) != 0) {
        return 0;
    }
    v2 = sub_141722b70(a1);
    if ((uint8_t)v2 != 0) {
        v2 = sub_141951ae0(a1);
        if ((uint8_t)v2 == 0) {
            v2 = sub_1446d9d40(a1);
            if ((uint8_t)v2 != 0) {
                return 0;
            }
        }
    }
    return 1;
}
