#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445d2530.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/140ea7550.h"

uint64_t sub_1445d2530(struct s_1445d2530_0 *a1, uint32_t a2)
{
    struct s_1445d2530_32 *v1;
    uint32_t v2;

    v1 = (struct s_1445d2530_32 *)a1->f0xe0_64;
    v2 = (uint32_t)v1->f0x143_8 << 24;
    v1->f0x140_32 = (a2 & 0xffffff) | v2;
    return sub_140eb5080(a1, (uint8_t)a2, (uint8_t)v2);
}
