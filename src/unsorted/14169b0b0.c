#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14169b0b0.h"
#include "unsorted/140070440.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"

uint64_t sub_14169b0b0(void *a1, uint16_t a2, struct s_144e6e530_1 *a3)
{
    uint64_t rax;
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = 0;
        for (;;) {
            v2 = sub_14519fae0(*(uint64_u *)(a1 + v1), a3);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            if (((uint64_t)a2 << 3) - 8 == v1) {
                return v2;
            }
            v1 = v1 + 8;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}
