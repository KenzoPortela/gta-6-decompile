#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dc5f90.h"
#include "unsorted/14099ada0.h"
#include "unsorted/144d9a260.h"

void sub_142dc5f90(struct s_142dc5f90_0 *a1)
{
    uint64_t v1;

    a1->f0x44_8 = a1->f0x44_8 & 0xf9;
    v1 = a1->f0x1638_64;
    if (v1 != 0) {
        sub_144d9c130(v1, 8);
        a1->f0x1638_64 = 0;
    }
    return;
}
