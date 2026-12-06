#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c18d60.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c20bd0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c18d60(struct s_143c18d60_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xed7d18acfb48139f;
    }
    sub_140004b40(&g_14aad44e0);
    sub_143c20bd0(*(uint32_u *)a1->f0x0_64);
    return sub_144d9dab0(&g_14aad44e0);
}
