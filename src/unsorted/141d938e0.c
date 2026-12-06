#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d938e0.h"
#include "unsorted/141921790.h"
#include "unsorted/141ca3c30.h"
#include "unsorted/144e4ba80.h"

uint64_t sub_141d938e0(struct class_14654d6e0 *a1)
{
    uint64_t v1;

    a1->f0x2120_32 = (uint32_t)sub_144e4ba80();
    v1 = sub_141ca3c30(a1);
    if ((uint8_t)v1 == 0) {
        return sub_141921790(a1, 0, 0xffffffff);
    }
    return v1;
}
