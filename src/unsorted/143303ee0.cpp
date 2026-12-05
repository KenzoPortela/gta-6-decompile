#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143303ee0.h"
#include "unsorted/143303d70.h"
#include "unsorted/143303f40.h"

uint64_t class_1463f5330::vf3(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x8_64;
        v4 = 0;
        for (;;) {
            v2 = sub_143303f40(a2, *(uint32_u *)(((char *)(v3)) + v4));
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (((uint64_t)v1 << 2) - 4 != v4) {
                v4 = v4 + 4;
            } else {
                break;
            }
        }
    }
    return v2;
}
