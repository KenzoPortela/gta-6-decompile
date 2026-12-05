#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0e8d0.h"
#include "unsorted/1406438b0.h"
#include "unsorted/144e58ce0.h"

int8_t sub_145d0e8d0(struct s_145d0e8d0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if ((a1->f0xe8_8 & 2) != 0) {
        v1 = 0;
    } else {
        v2 = sub_144e59120(a1->f0x9c_32);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
