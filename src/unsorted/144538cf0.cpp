#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144538cf0.h"
#include "unsorted/1410248c0.h"
#include "unsorted/1416569e0.h"
#include "unsorted/141656a20.h"

uint128_t class_14662f0b0::vf1()
{
    uint128_t xmm0;
    uint32_t v1;
    struct class_1463b0ab0 *v2;
    uint64_t v3;

    v1 = this->f0x74_32;
    if (v1 != 0) {
        v2 = (struct class_1463b0ab0 *)this->f0x80_64;
        v3 = (uint64_t)v1 << 6;
        for (;;) {
            xmm0 = ((struct class_1463b0ab0 *)(v2))->vf4();
            if (v3 == 64) break;
            v2 = ((struct class_1463b0ab0 *)(((char *)((void *)v2)) + 64));
            v3 = v3 - 64;
        }
    }
    return xmm0;
}
