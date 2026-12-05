#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd2c30.h"
#include "unsorted/140004550.h"
#include "unsorted/144fd51c0.h"

struct s_141fd2c30_0 *sub_141fd2c30(struct s_141fd2c30_0 *a1, uint64_t a2, uint8_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)sub_144fd53c0();
        a2 = a2 + v2;
        v1 = 1;
    }
    a1->f0x0_64 = a2;
    a1->f0x8_8 = v1;
    return a1;
}
