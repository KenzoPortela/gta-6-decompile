#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210a5f0.h"
#include "unsorted/140668d50.h"
#include "unsorted/140d11850.h"
#include "unsorted/144e37130.h"
#include "unsorted/144ecf830.h"

int32_t class_14665f830::vf20()
{
    uint16_t v1;
    uint64_t v2, v3;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = this->f0x35c_16;
    if (((uint8_t)v1 & 0x40) == 0) {
        sub_144ecf9b0();
        return ((uint32_t)v1 & 0x40) >> 6;
    }
    v2 = this->f0x10_64 + 156;
    if ((uint8_t)sub_140d14760(*(uint32_u *)v2) == 0) {
        this->f0x35c_8 = this->f0x35c_8 & 0xbf;
        v3 = ((uint64_t)(sub_144e371c0(*(uint32_u *)v2)));
        if (v3 != 0 && (*(uint8_t *)(v3 + 99) & 2) == 0) {
            *(uint8_t *)(v3 + 98) = 1;
        }
    }
    sub_144ecf9b0();
    return ((uint32_t)v1 & 0x40) >> 6;
}
