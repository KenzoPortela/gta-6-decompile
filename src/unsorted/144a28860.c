#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a28860.h"
#include "unsorted/143ddc160.h"

uint64_t sub_144a28860(uint64_t a1, int32_t a2)
{
    uint64_t rax;
    uint8_t v1;

    v1 = a2 > 0;
    if (((a1 != 0) & v1) != 1) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    return sub_143ddc160(0);
}
