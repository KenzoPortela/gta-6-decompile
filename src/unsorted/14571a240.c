#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14571a240.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140054d50.h"
#include "unsorted/1400f6aa0.h"
#include "unsorted/1401f73c0.h"
#include "unsorted/144e7c540.h"

void sub_14571a240(void *a1)
{
    sub_14571a260(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 200), a1); return;
}

void sub_14571a260(struct s_140054d50_0 *a1, uint64_t a2)
{
    struct s_14571a260_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab190;
    v2 = v1->f0x8_32;
    v3 = (a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}
