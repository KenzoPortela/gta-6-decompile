#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443a6b00.h"
#include "unsorted/141dd6380.h"

uint64_t class_1465f51a0::vf28()
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = this->f0x20_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = v2 + 1;
            v3 = v3 + *(uint8_t *)(((char *)((void *)this)) + v2 + 168) * *(uint64_u *)(((char *)((void *)this)) + (v2 << 3) + 104);
            if ((uint64_t)v1 == v4) {
                return v3;
            }
            v2 = v4;
        }
    }
    return 0;
}
