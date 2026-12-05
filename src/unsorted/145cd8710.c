#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd8710.h"
#include "unsorted/140c807d0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/1456fac50.h"

void sub_145cd8710(struct s_145cd8710_0 *a1)
{
    uint8_t v1;

    sub_1456fac50(a1);
    v1 = *(uint8_t *)(sub_144e59150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 43);
    if ((v1 & 2) == 0 || (v1 & 1) != 0) {
        return;
    }
    sub_140c807d0(a1); return;
}
