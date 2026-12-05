#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d64f50.h"
#include "unsorted/140358c00.h"
#include "unsorted/1410fbf80.h"
#include "unsorted/141b5dee0.h"
#include "unsorted/141cd5270.h"
#include "unsorted/144fc2180.h"

void sub_141d64f50(struct class_1466e56c0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 != 0) {
        if ((uint8_t)sub_141cd5270(a2) != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, sub_1410fbf80(a2, 1),   &v1);
            sub_141b5dee0(a1, 0x6aa75ec3, (uint32_t)v1); return;
        }
    }
    return;
}
