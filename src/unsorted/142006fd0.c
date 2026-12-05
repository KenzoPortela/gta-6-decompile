#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142006fd0.h"
#include "unsorted/14031f6f0.h"

uint64_t sub_142006fd0(uint32_t a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = 0;
        for (;;) {
            v2 = sub_14031f6f0(*(uint64_u *)(a2 + v1));
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            if (((uint64_t)a1 << 3) - 8 == v1) {
                return v2;
            }
            v1 = v1 + 8;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}
