#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c954e0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140333c90.h"
#include "unsorted/1457d1ec0.h"

uint64_t sub_143c954e0(struct s_143c954e0_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    if (a1->f0x8_64 < 16) {
        return sub_1457d1ec0(&g_146ddf668, 1, 7756, 0x6f48500d);
    }
    v1 = a1->f0xd0_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (v1 == 1) {
        if (v1 != 0) {
            a1->f0xd0_8 = 0;
        }
        a1->f0x6e00_32 = 0;
    }
    return v2;
}
