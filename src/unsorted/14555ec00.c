#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555ec00.h"
#include "unsorted/140004430.h"
#include "unsorted/140031190.h"
#include "unsorted/140051e80.h"
#include "unsorted/144e2f530.h"
#include "unsorted/144ff02c0.h"

void sub_14555ec00(struct s_14555ec00_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    struct s_140031190_0 *v2;

    v1 = a5;
    if (a2 != 0) {
        v2 = (struct s_140031190_0 *)a1->f0x8_64;
        v3 = (uint32_t)a2 >> 2;
        sub_144ff02c0(v2, a2, a3, a4, v1, 0);
        sub_144e2f870(v2, a2, 0);
        *(uint16_u *)((void *)v2 + (v3 << 1) + 0x6200) = 0;
    }
    return;
}
