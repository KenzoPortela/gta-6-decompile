#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14550d550.h"
#include "unsorted/144e58ce0.h"

int8_t sub_14550d550(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((a1 >> 24) & 1) {
        v1 = 0;
    } else {
        v2 = sub_144e59120(a2);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
