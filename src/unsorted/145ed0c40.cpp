#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed0c40.h"
#include "unsorted/14152e0c0.h"

int8_t class_1463b6648::sub_145ed0c40()
{
    int8_t v1;
    int32_t v2;
    uint8_t v3;

    v1 = this->f0xf0_8;
    if (v1 <= -1) {
        v2 = this->f0x64_32;
        if (v2 >= 1) {
            v3 = *(uint8_t *)(((char *)((void *)this)) + (uint64_t)(uint32_t)(v2 - 1) * 24 + 120);
            if (v3 != (uint8_t)v1) {
                this->f0xf0_8 = v3;
            }
        }
    }
    return v1;
}
