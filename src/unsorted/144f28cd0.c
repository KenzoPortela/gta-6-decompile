#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f28cd0.h"

int32_t sub_144f28cd0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t rax;
    uint64_t v1;

    if (a2 == 0) {
        return (rax & 0xffffffffffffff00) | 255;
    }
    v1 = 0;
    while (*(uint32_u *)(a1 + (v1 << 2)) != a3) {
        v1 = v1 + 1;
        if (a2 == v1) {
            return (rax & 0xffffffffffffff00) | 255;
        }
    }
    return v1;
}
