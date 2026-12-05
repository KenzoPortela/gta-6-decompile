#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430f4160.h"
#include "unsorted/14014ca70.h"
#include "unsorted/14025f410.h"
#include "unsorted/14120ab50.h"
#include "unsorted/1430f3e30.h"

void sub_1430f4160(void *a1)
{
    uint32_t v1;
    struct s_1430f4160_32 *v2;
    uint16_t v3;

    v1 = *(uint32_u *)a1;
    v2 = (struct s_1430f4160_32 *)sub_14120ab50(v1);
    if (v2 == NULL || v2->f0x18_8 == 4) {
        v3 = v1;
    } else {
        sub_14025f410(v2, 1);
        v3 = *(uint16_u *)a1;
    }
    sub_1430f3e30(*(uint64_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v3 << 3))); return;
}
