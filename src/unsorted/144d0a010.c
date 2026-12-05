#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d0a010.h"
#include "unsorted/140007de0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1412c7770.h"
#include "unsorted/144d0abc0.h"
#include "unsorted/144d17c50.h"

void sub_144d0a010(uint64_t a1, struct s_144d0a010_1 *a2, struct s_144d0a010_2 *a3, uint64_t a4)
{
    struct s_144d17c50_0 *v1;
    struct s_144d0a010_33 *v2;
    struct s_144d0a010_35 *v3;
    uint32_t v4;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d17c50_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d17c50(v1, &local_10);
    if (*(uint8_t *)(local_20 + 184) == 0) {
        sub_1412c7770(local_18, &local_10);
    }
    v3 = (struct s_144d0a010_35 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg); return;
    }
    return;
}
