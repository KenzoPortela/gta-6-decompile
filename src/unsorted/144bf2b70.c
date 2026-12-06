#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bf2b70.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144c0e150.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bf2b70(struct s_144bf2b70_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6edc1c472f721353;
    }
    sub_140004b40(&g_14aad44e0);
    sub_144c0e150(*(uint32_u *)a1->f0x0_64);
    return sub_144d9dab0(&g_14aad44e0);
}
