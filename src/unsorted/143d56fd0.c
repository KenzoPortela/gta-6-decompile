#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d56fd0.h"

uint32_t sub_143d56fd0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t rax;
    uint8_t v1;

    v1 = (int32_t)a3 > -1;
    if (((a1 > a3) & v1) != 1) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    return a3;
}
