#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415a8c0.h"
#include "unsorted/140005970.h"
#include "unsorted/14402cc00.h"
#include "unsorted/14571bc60.h"

uint64_t sub_14415a8c0(struct s_14415a8c0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x5c_8);
    if ((uint8_t)v1 != 0) {
        v1 = sub_14571bc60(a1->f0x58_32);
        a1->f0x5c_8 = 0;
    }
    return v1;
}
