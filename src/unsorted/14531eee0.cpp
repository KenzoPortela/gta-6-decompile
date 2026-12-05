#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14531eee0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/14014a630.h"
#include "unsorted/140c8f730.h"
#include "unsorted/144f6ad10.h"
#include "unsorted/14500dbc0.h"

void sub_14531eee0(struct s_14531eee0_0 *a1, struct s_14531eee0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_48[24];

    a1->f0x0_32 = a3;
    a1->f0x4_32 = *(uint32_u *)(((char *)(sub_144f70230(((void *)(a2->f0x108_64)), ((void *)(*(uint64_u *)(a2->f0x2f8_64 + 8))), a3))) + 36);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_48))->ctor_8(a2, a3, 0x7fffffff);
    v1 = *(uint64_u *)&local_48[16];
    a1->f0x8_64 = v1;
    a1->f0x10_64 = v1;
    return;
}
