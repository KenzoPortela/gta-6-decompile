#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c12000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c28a50.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c12000(struct s_143c12000_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1c9988a5e9ec7241;
    }
    sub_140004b40(&g_14aad44e0);
    sub_143c28a50((uint8_t)*(uint32_u *)a1->f0x0_64);
    return sub_144d9dab0(&g_14aad44e0);
}
