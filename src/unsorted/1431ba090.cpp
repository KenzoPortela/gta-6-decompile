#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431ba090.h"
#include "unsorted/1417c51c0.h"
#include "unsorted/1431ba030.h"

void class_1463d7240::vf1(uint64_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = ((uint64_t)(sub_1417c51c0(this->f0xc_32, ((void *)(a2)))));
    if (v1 == 0) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 == 2) {
        *(uint8_t *)(v1 + 85) = this->f0x10_8;
    } else if (v2 == 1) {
        *(uint8_t *)(v1 + 329) = this->f0x10_8;
    } else if (v2 == 0) {
        *(uint8_t *)(v1 + 300) = this->f0x10_8;
    }
    return;
}
