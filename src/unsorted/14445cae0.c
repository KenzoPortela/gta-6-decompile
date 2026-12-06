#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14445cae0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140253860.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144487cf0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_14445cae0(struct s_14445cae0_0 *a1)
{
    struct s_14445cae0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc2195eb4c8d8b319;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_14445cae0_32 *)a1->f0x0_64;
    sub_144487cf0(v1->f0x0_32, v1->f0x8_64);
    return sub_144d9dab0(&g_14aad44e0);
}
