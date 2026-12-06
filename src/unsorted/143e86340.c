#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e86340.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143eb0380.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143e86340(struct s_143e86340_0 *a1)
{
    struct s_140aeb590_16 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe8bf3a800ea89901;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_140aeb590_16 *)sub_143eb1030(*(uint64_u *)a1->f0x0_64);
    *(ptr_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}
