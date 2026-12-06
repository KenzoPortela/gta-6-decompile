#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e321d0.h"
#include "unsorted/140004430.h"
#include "unsorted/14004c8a0.h"
#include "unsorted/140051e80.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144e6c270.h"

void sub_144e321d0(struct s_144e321d0_0 *a1, uint16_t a2, void *a3, uint64_t a4)
{
    struct s_14004c8a0_0 *v1;
    uint64_t v2;

    if (a2 != 0 && a4 != 0) {
        v1 = (struct s_14004c8a0_0 *)a1->f0x8_64;
        v2 = (uint32_t)a2 >> 2;
        sub_144e6cda0(v1, a2, sub_144e6b930(v1, a2, a3, a4));
        *(uint16_u *)((void *)v1 + (v2 << 1) + 0x70c0) = 0;
    }
    return;
}
