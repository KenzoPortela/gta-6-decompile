#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c36840.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140080df0.h"
#include "unsorted/140c7fc30.h"
#include "unsorted/140ddc380.h"
#include "unsorted/142aec820.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c36840(struct s_143c36840_0 *a1)
{
    uint64_t v1;
    struct s_142af0ec0_0 *v2;

    v1 = sub_140c7ff90(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == 0) {
        return v1;
    }
    sub_140004b40(&g_1492c73e8);
    v2 = (struct s_142af0ec0_0 *)sub_140ddc560(v1);
    sub_142af0ec0(v2, a1->f0x0_32, a1->f0x4_8);
    return sub_144d9dab0(&g_1492c73e8);
}
