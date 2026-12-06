#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145068250.h"
#include "unsorted/14003afa0.h"
#include "unsorted/1401a1980.h"

void sub_145068250(struct s_145068250_0 *a1, uint16_t a2)
{
    uint32_t v1;

    if ((uint32_t)sub_1401a1980(((uint32_t)a2 << 2) + a1->f0x8_64) == 0x80010000) {
        v1 = atomic_add32((uint64_t)&a1->f0x10_32, 1);
    }
    return;
}
