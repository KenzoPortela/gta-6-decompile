#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b79c0.h"
#include "unsorted/140006170.h"
#include "unsorted/140f14bf0.h"

int8_t class_1465c0cf0::sub_1420b79c0()
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t v4;

    this->f0x38_16 = 0;
    v1 = this->f0xc_32;
    v2 = sub_140006170(v1);
    if ((uint8_t)v2 != 0) {
        v3 = *(uint64_u *)(this->f0x10_64 + ((uint64_t)(v1 - 1) << 3));
        this->f0x38_8 = *(uint8_t *)(v3 + 16);
        v4 = *(uint8_t *)(v3 + 17);
        this->f0x39_8 = v4;
        v2 = (v3 & 0xffffffffffffff00) | v4;
    }
    return v2;
}
