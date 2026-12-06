#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c2bf0.h"
#include "unsorted/141187270.h"
#include "unsorted/141ab9730.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e37130.h"

uint64_t class_1465c8a60::vf4()
{
    uint64_t v1, v2;

    v1 = sub_144db7a60(this->f0x10_64) + 156;
    v2 = sub_144d9f7c0(*(uint32_u *)v1);
    if (v2 != 0) {
        sub_14118c4a0(v2 + 8144, this, 0);
        v2 = sub_144e371c0(*(uint32_u *)v1);
        if (v2 != 0) {
            *(uint8_t *)(v2 + 98) = 1;
        }
    }
    return v2;
}
