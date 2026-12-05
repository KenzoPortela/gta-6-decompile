#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145803570.h"
#include "unsorted/140007de0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1412c7770.h"
#include "unsorted/145803600.h"

void sub_145803570(uint64_t a1, struct s_145803570_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_145803570_33 *v1;
    struct s_145803570_35 *v2;
    uint32_t v3;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_20 = (uint64_t)a2;
    local_18 = a4;
    v1 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_10 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    sub_1458035e0(&local_10);
    if (*(uint8_t *)(local_20 + 184) == 0) {
        sub_1412c7770(local_18, &local_10);
    }
    v2 = (struct s_145803570_35 *)local_10;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg); return;
    }
    return;
}

void sub_1458035e0(void *a1)
{
    sub_1458035f0(a1); return;
}

void sub_1458035f0(void *a1)
{
    sub_145803600(a1, "Xbsx"); return;
}
