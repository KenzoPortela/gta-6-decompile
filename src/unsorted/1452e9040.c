#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452e9040.h"
#include "unsorted/144f982f0.h"

int8_t sub_1452e9040(uint32_t a1)
{
    uint64_t rax;

    if (a1 != 0) {
        rax = sub_144f982f0(a1);
        if ((uint8_t)rax != 0) {
            return 0;
        }
    }
    return 1;
}
