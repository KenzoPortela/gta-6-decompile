#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e577e0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140d078b0.h"

void sub_145e577e0(void *a1, void *a2, uint64_t a3)
{
    struct s_145e577e0_32 *v1, *v2, *v3;
    uint32_t v4;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_145e577e0_32 *)sub_140d42d80(v1->f0x8_64, v1->f0x0_64, v1->f0x20_32, a2, a3);
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = *(ptr_u *)a1;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    *(ptr_u *)a1 = v2;
    return;
}
