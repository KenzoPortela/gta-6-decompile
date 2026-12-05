#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421c6cc0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003f420.h"
#include "unsorted/140117c90.h"
#include "unsorted/144e7c540.h"

void sub_1421c6cc0(void *a1)
{
    struct s_1421c6cc0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab198;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a1 - v1->f0x0_64) / v2;
    sub_144e7c6d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 200), v3, v2); return;
}
