#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c0bd90.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c2e220.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c0bd90(struct s_143c0bd90_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x144d456e691f7ad6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_143c2e220(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}
